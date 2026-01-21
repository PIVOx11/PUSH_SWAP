NAME = push_swap
NAME_BNS = checker
CC = cc
CFLAGS = -Wall -Werror -Wextra
SRC = mandatory/src/main.c \
mandatory/src/ops/push.c \
mandatory/src/ops/rotate.c \
mandatory/src/ops/swap.c \
mandatory/src/ops/rev_rotate.c \
mandatory/src/utils/ft_error.c \
mandatory/src/parsing/parse.c \
mandatory/src/utils/ft_atoi.c \
mandatory/src/utils/ft_split.c \
mandatory/src/utils/ft_strlen.c \
mandatory/src/stack/new_node.c \
mandatory/src/stack/add_to_back.c \
mandatory/src/utils/stack_utils.c \
mandatory/src/sort_algo/chunk.c \
mandatory/src/sort_algo/sort_utils.c \

SRC_BONUS= bonus/src_bonus/main.c \
bonus/src_bonus/ops/push.c \
bonus/src_bonus/ops/rotate.c \
bonus/src_bonus/ops/swap.c \
bonus/src_bonus/ops/rev_rotate.c \
bonus/src_bonus/utils/ft_error.c \
bonus/src_bonus/parsing/parse.c \
bonus/src_bonus/utils/ft_atoi.c \
bonus/src_bonus/utils/ft_split.c \
bonus/src_bonus/utils/ft_strlen.c \
bonus/src_bonus/stack/new_node.c \
bonus/src_bonus/stack/add_to_back.c \
bonus/src_bonus/stack/stack_utils.c \
bonus/get_next_line/get_next_line_utils.c \
bonus/get_next_line/get_next_line.c \
bonus/src_bonus/excute.c \
bonus/src_bonus/utils/ft_strcmp.c

OBJ = $(SRC:.c=.o)
OBJ_BNS = $(SRC_BONUS:.c=.o)
INCLUDE = -I mandatory/include
INCLUDE_BNS = -I bonus/include_bonus

all: $(NAME)
bonus: $(NAME_BNS)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) $(INCLUDE) -o $(NAME)

$(NAME_BNS): $(OBJ_BNS)
	$(CC) $(CFLAGS) $(OBJ_BNS) $(INCLUDE_BNS) -o $(NAME_BNS)

%.o: %.c mandatory/include/push_swap.h
	$(CC) $(CFLAGS) $(INCLUDE) -c $< -o $@
	
bonus/%.o: bonus/%.c
	$(CC) $(CFLAGS) $(INCLUDE_BNS) -c $< -o $@

clean:
	rm -f $(OBJ)
	rm -f $(OBJ_BNS)

fclean: clean
	rm -f $(NAME)
	rm -f $(NAME_BNS)

re: fclean all

.PHONY: all fclean clean re

