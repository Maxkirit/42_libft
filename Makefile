# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mturgeon <maxime.p.turgeon@gmail.com>      +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/09/20 09:47:13 by mturgeon          #+#    #+#              #
#    Updated: 2025/09/22 18:02:01 by mturgeon         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC=gcc

CFLAGS= -Wall -Werror -Wextra -I $(INCLUDE_PATH)
CFLAGS += -MMD
-include $(SRCS:.c=.d) 
SRCS= $(wildcard srcs/*.c)
BONUS= $(wildcard bonus/*.c)

INCLUDE_PATH= include 

OFILES= $(SRCS:.c=.o)
OFILES_BONUS = $(BONUS:.c=.o)

NAME= libft.a
NAME_BONUS = libft.a

all: $(NAME) clean
	ar rcs $(NAME) $(OFILES)

bonus: all $(OFILES_BONUS)
	ar rcs $(NAME_BONUS) $(OFILES_BONUS)

clean:
	rm -f $(OFILES) $(SRCS:.c=.d)
	rm -f $(OFILES_BONUS) $(BONUS:.c=.d)

fclean: clean 
	rm -f $(NAME)
	rm -f $(NAME_BONUS)

re: fclean all

.PHONY: all clean fclean re bonus
