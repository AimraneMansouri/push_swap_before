*This project has been created as part of the 42 curriculum by aimansou.*

# push_swap

## Description

`push_swap` sorts a list of integers using two stacks, **a** and **b**, and only
11 operations (`sa sb ss pa pb ra rb rr rra rrb rrr`). The program prints the
list of operations that sorts stack **a** in ascending order (smallest on top),
one per line. The goal is to use as few operations as possible.

The binary contains four strategies, selectable at runtime:

| Flag | Strategy | Class (in printed operations) |
| --- | --- | --- |
| `--simple` | Selection sort (min extraction) | O(n²) |
| `--medium` | Sliding-window chunk sort | O(n√n) |
| `--complex` | LSD binary radix sort on ranks | O(n log n) |
| `--adaptive` (default) | Chooses one of the above from the disorder | depends on the regime |

`--bench` prints, on stderr, the initial disorder, the strategy and its class,
the total number of operations and the count of each operation.

## Instructions

```sh
make                 # builds push_swap
make bonus           # builds checker
make clean / fclean / re

./push_swap 2 1 3 6 5 8
./push_swap "3 2 1" 0
./push_swap --complex 4 67 3 87 23
./push_swap --bench $ARG 2> bench.txt | ./checker $ARG
```

Rules we chose for the arguments:

- Numbers can be given as separate arguments or several in one quoted argument,
  separated by spaces. An optional single `+` or `-` sign is accepted.
- A flag must be its own argument and can be placed anywhere.
- `Error` (on stderr) for: a non-integer, a value outside the int range,
  a duplicate (`0` and `-0` are duplicates), an empty argument, an unknown flag,
  two strategy flags, or `--bench` given twice.
- No numbers (no arguments, or only flags): nothing is printed.

## Algorithms

All strategies first replace each value by its **rank** (0 = smallest,
n − 1 = largest). This does not change the operations printed, but makes the
algorithms simpler. Inputs of 2 to 5 numbers always use hard-coded small sorts
(at most 2 ops for 3 numbers and 10 ops for 5 numbers).

### Disorder

Disorder = (number of pairs i < j with a[i] > a[j]) / (n(n − 1)/2), computed
on the initial stack before any move. 0 = sorted, 1 = reverse sorted. A random
list is close to 0.5.

### Simple: selection sort, O(n²)

Bring the smallest element of a to the top by the shorter rotation (ra or rra),
push it to b, repeat until 3 remain, sort those 3, push everything back.
Each element costs at most n/2 rotations + 1 push, then n pushes back:
at most about n²/2 + 2n operations.

### Medium: chunk sort, O(n√n)

Phase 1 pushes a into b by a sliding window of `1.4·√n` ranks: a rank below the
number already pushed goes to b and to its bottom (`pb` + `rb`); a rank inside
the window goes to b (`pb`); anything else is skipped with `ra`. Phase 2 brings
the largest element of b to the top by the shorter rotation and pushes it back.
About √n windows each need at most n rotations of a, and because b stays roughly
ordered, each pull-back costs O(√n): total O(n√n).

### Complex: radix sort, O(n log n)

For each bit of the ranks, from the lowest: scan a once, push the elements whose
bit is 0 to b and rotate the others, then push everything back. Each pass is
stable, so after the last bit a is sorted. ⌈log₂ n⌉ passes × at most 2n
operations = O(n log n).

### Adaptive

| Disorder | Method | Bound |
| --- | --- | --- |
| < 0.2 | selection sort | O(n²) |
| 0.2 to < 0.5 | chunk sort | O(n√n) |
| ≥ 0.5 | radix sort | O(n log n) |

Rationale: with a low disorder most elements are already in order, so the
minimum is almost always near the top and selection sort costs close to 2n
operations (1,024 ops on a nearly sorted list of 500). In the middle regime the
chunk sort is the best of our methods. When the list is very disordered we use
the method with the best upper bound.

Space: every strategy uses O(n) memory (the two stacks of n nodes).

### Results (maximum over 50 random runs)

| Mode | 100 numbers | 500 numbers |
| --- | --- | --- |
| default / `--adaptive` | 1,084 | 6,784 |
| `--medium` | 611 | 5,329 |
| `--complex` | 1,084 | 6,784 |
| `--simple` | 1,638 | 34,579 |

## Bonus: checker

`./checker <numbers>` reads operations from stdin, one per line, applies them,
and prints `OK` if a is sorted and b is empty, `KO` otherwise. `Error` for an
invalid argument (same rules as push_swap, flags are not accepted) or an invalid
operation line (unknown name, extra characters, missing final newline).

## Contributions

- **login1**: aimansou
- **login2**: 

## Resources

- Big-O notation: https://en.wikipedia.org/wiki/Big_O_notation
- Inversions (disorder): https://en.wikipedia.org/wiki/Inversion_(discrete_mathematics)
- Radix sort: https://en.wikipedia.org/wiki/Radix_sort
- Selection sort: https://en.wikipedia.org/wiki/Selection_sort
- Circular doubly linked lists: https://en.wikipedia.org/wiki/Doubly_linked_list

AI usage: we used an AI assistant to review our code against the subject, to
suggest fixes (radix sort, 4- and 5-number sorts, flag rules, bench format,
Makefile, norm) and to explain parts of the project. We reviewed, tested and
rewrote every change ourselves and can explain all of it.
