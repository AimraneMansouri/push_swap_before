NAME		= push_swap
BONUS_NAME	= checker
CC			= cc
CFLAGS		= -Wall -Wextra -Werror

PRINTF_DIR	= srcs/core/printfPovedeniyeFunktsii
HEADERS		= push_swap.h $(PRINTF_DIR)/ft_printf.h \
			  srcs/bonus/checker_bonus.h

COMMON		= $(PRINTF_DIR)/ft_printf.c \
			  $(PRINTF_DIR)/ft_putnbr.c \
			  $(PRINTF_DIR)/ft_putfloat.c \
			  srcs/core/stackI.c \
			  srcs/core/stackII.c \
			  srcs/core/data.c \
			  srcs/core/flags.c \
			  srcs/core/parse.c \
			  srcs/core/utils.c \
			  srcs/ops/swap.c \
			  srcs/ops/push.c \
			  srcs/ops/rotate.c \
			  srcs/ops/rev_rotate.c \
			  srcs/ops/swap_instructions.c \
			  srcs/ops/push_instructions.c \
			  srcs/ops/rotate_instructions.c \
			  srcs/ops/rev_rotate_instructions.c

SRCS		= main.c \
			  $(COMMON) \
			  srcs/core/disorder.c \
			  srcs/core/bench.c \
			  srcs/algos/small.c \
			  srcs/algos/simple.c \
			  srcs/algos/medium.c \
			  srcs/algos/complex.c \
			  srcs/algos/adaptive.c

BONUS_SRCS	= $(COMMON) \
			  srcs/bonus/checker_bonus.c \
			  srcs/bonus/checker_ops_bonus.c

OBJS		= $(SRCS:.c=.o)
BONUS_OBJS	= $(BONUS_SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

bonus: $(BONUS_NAME)

$(BONUS_NAME): $(BONUS_OBJS)
	$(CC) $(CFLAGS) $(BONUS_OBJS) -o $(BONUS_NAME)

%.o: %.c $(HEADERS)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(BONUS_OBJS)

fclean: clean
	rm -f $(NAME) $(BONUS_NAME)

re: fclean all

.PHONY: all bonus clean fclean re
