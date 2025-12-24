# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: hgao <hgao@student.42.fr>                  +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/12/05 15:48:18 by hgao              #+#    #+#              #
#    Updated: 2025/12/24 14:39:07 by hgao             ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRC = src/push_swap.c \
      src/parse.c \
      src/parse_utils.c \
      src/indexing.c \
      src/sort_small.c \
      src/sort_utils.c \
      src/sort_big.c \
      src/stack_init.c \
      src/stack_push.c \
      src/stack_utils.c \
      src/operations_swap.c \
      src/operations_push.c \
      src/operations_rotate.c \
      src/operations_rev_rotate.c

OBJ = $(SRC:.c=.o)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

all: $(NAME)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
