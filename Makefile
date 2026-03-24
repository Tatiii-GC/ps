# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: tgalan-c <tgalan-c@student.42madrid.com    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/03/17 18:30:02 by tgalan-c          #+#    #+#              #
#    Updated: 2026/03/24 18:08:22 by tgalan-c         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		= 	push_swap
CC			= 	cc
CFLAGS		= 	-Wall -Werror -Wextra

SRCS		= 	basic_utils.c ft_split.c main.c parse.c push_to.c push.c reverse_rotate.c \
				rotate.c sort_by_chunks.c stack_utils.c swap.c
OBJS		=	$(SRCS:.c=.o)

all:		$(NAME)

$(NAME):	$(OBJS)
			$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c
			$(CC) $(CFLAGS) -c $< -o $@

clean:
			rm -f $(OBJS)

fclean:		clean
			rm -f $(NAME)

re:			fclean all

.PHONY: 	all clean fclean re