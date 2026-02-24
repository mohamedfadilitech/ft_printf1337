# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mfadili <marvin@42.fr>                     +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2021/11/26 16:42:10 by mfadili           #+#    #+#              #
#    Updated: 2021/11/27 11:37:14 by mfadili          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

FILES = ft_putnbrxx.c ft_putnbr_ptr.c ft_putnbr_u.c ft_putnbr_x.c ft_putstr.c ft_putchar.c ft_putnbr.c ft_printf.c

SRC = ${FILES:.c=.o}

NAME = libftprintf.a

CC = gcc

FLAGS = -Wall -Wextra -Werror

${NAME} : ${SRC}
		ar -rc ${NAME} ${SRC}
		ranlib ${NAME}

all		: ${NAME}

clean	:
		rm -f ${SRC}

fclean:	clean
		rm -f ${NAME}

re:		fclean all
