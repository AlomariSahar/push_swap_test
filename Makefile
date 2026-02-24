NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCS = main.c \
       main_turk.c \
       turk_sort.c \
       simple_sort.c \
       insertion_sort.c \
       chunk_sort.c \
       medium_sort.c \
       push.c \
       rotate.c \
       reverse_rotate.c \
       swap.c \
       stack_utils.c \
       sort_utils.c \
       init_a_to_b.c \
       init_b_to_a.c \
       parsing.c \
       parse_flags.c \
       split.c \
       ft_strcmp.c \
       ft_atoi_safe.c \
       assign_index.c \
       disorder.c \
       adaptive.c \
       print_bench.c \
       sort.c \
       simple_min_sort.c \
       rotate_a_to_top.c \
       radix_sort.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME) -lm

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
