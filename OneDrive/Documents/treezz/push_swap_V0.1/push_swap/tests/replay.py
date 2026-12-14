import subprocess, random, sys

FLAGS = sys.argv[1:]
V = {"sa", "sb", "ss", "pa", "pb", "ra", "rb", "rr", "rra", "rrb", "rrr"}


def sim(a, ops):
    b = []
    for o in ops:
        if o not in V:
            return False
        if o in ("sa", "ss") and len(a) > 1: a[0], a[1] = a[1], a[0]
        if o in ("sb", "ss") and len(b) > 1: b[0], b[1] = b[1], b[0]
        if o in ("ra", "rr") and len(a) > 1: a.append(a.pop(0))
        if o in ("rb", "rr") and len(b) > 1: b.append(b.pop(0))
        if o in ("rra", "rrr") and len(a) > 1: a.insert(0, a.pop())
        if o in ("rrb", "rrr") and len(b) > 1: b.insert(0, b.pop())
        if o == "pb" and a: b.insert(0, a.pop(0))
        if o == "pa" and b: a.insert(0, b.pop(0))
    return not b and a == sorted(a)


def run(args):
    p = subprocess.run(["./push_swap"] + FLAGS + [str(x) for x in args],
                       capture_output=True, text=True)
    try:
        nums = [int(t) for s in args for t in str(s).split()]
    except ValueError:
        nums = []
    return p, p.stdout.split(), nums


def chk(args, silent=False):
    p, ops, nums = run(args)
    ok = p.returncode == 0 and sim(list(nums), ops) and (not silent or not ops)
    print("OK " if ok else "KO ", "ops=%d" % len(ops), str(args)[:60])


def bad(args):
    p, ops, _ = run(args)
    ok = p.returncode != 0 and p.stderr == "Error\n" and not p.stdout
    print("OK " if ok else "KO ", "must-error", args)


def rnd(n, runs, limit=None):
    worst, fails = 0, 0
    for _ in range(runs):
        p, ops, nums = run(random.sample(range(-2000, 2001), n))
        if p.returncode != 0 or not sim(list(nums), ops):
            fails += 1
        worst = max(worst, len(ops))
    note = ""
    if limit:
        note = "  (target < %d: %s)" % (limit, "yes" if worst < limit else "NO")
    ok = fails == 0
    print("OK " if ok else "KO ", "size %d: runs=%d fails=%d worst_ops=%d%s"
          % (n, runs, fails, worst, note))


print("flags:", FLAGS or "(none, adaptive)")
for a in ([1], [1, 2], [1, 2, 3], [1, 2, 3, 4, 5], [-3, -2, -1],
          list(range(1, 101))):
    chk(a, silent=True)
for a in ([2, 1], [3, 2, 1], [4, 3, 2, 1], [5, 4, 3, 2, 1], [2, 3, 4, 5, 1],
          [5, 1, 2, 3, 4], [2, 1, 3, 4, 5], [1, 2, 3, 5, 4], [5, 2, 3, 4, 1],
          [0, -5, 5], [2147483647, -2147483648, 0],
          [-2147483648, 2147483647],
          [1, 1000000, -5, 2147483647, -2147483648, 77, -77],
          ["3 2 1"], ["3 2", 1], list(range(100, 0, -1)),
          list(range(500, 0, -1))):
    chk(a)
for s in (2, 3, 4, 5, 6, 7, 10, 20):
    rnd(s, 200)
rnd(100, 50, 700)
rnd(500, 30, 5500)
for a in (["1", "1"], ["+0", "0"], ["-0", "0"], ["007", "7"], ["1-2"],
          ["1 1"], ["2147483648"], ["abc"], [""]):
    bad(a)