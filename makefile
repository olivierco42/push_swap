# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: olcoste <olcoste@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2023/02/01 15:17:41 by olcoste           #+#    #+#              #
#    Updated: 2023/04/28 16:05:03 by olcoste          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap

CC        = gcc -g3

CFLAGS    = -Wall -Werror -Wextra -g3

PRINTF_PATH = ./printf

SRCS        =ft_list.c \
            ft_move.c \
            ft_push.c \
            ft_reverse_rotate.c \
            ft_rotate.c \
            ft_stock_check.c \
            ft_swap.c \
            push_swap.c \
			ft_calcul_a.c \
			ft_low.c \
			ft_move_a.c \
			ft_move_a_sup.c \
			ft_move_sup.c \
			ft_push_b.c \
			ft_libft.c \
			ft_sup.c

HEADER_PRINTF = $(PRINTF_PATH)/printf.h

OBJS        = $(SRCS:.c=.o)

RM             := rm -rf
MAKEFLAGS    += --no-print-directory

all: $(NAME)

$(NAME): $(OBJS)
		$(CC) $(CFLAGS) $(OBJS) printf/libftprintf.a -o $(NAME) 

$(PRINTF):
	make -C $(PRINTF_PATH)

%.o : %.c $(HEADER) $(HEADER_PRINTF)
	make -C $(PRINTF_PATH)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJS)
	make clean -C $(PRINTF_PATH)

fclean: clean
		$(RM) $(NAME)
		make fclean -C $(PRINTF_PATH)

re: 
		$(MAKE) fclean
		$(MAKE) all
		$(MAKE) fclean $(PRINTF_PATH)
		$(MAKE) all $(PRINTF_PATH)

test2:                $(NAME)    
					$(eval ARG = $(shell shuf -i 0-100 -n 2))
					./push_swap $(ARG) | ./checker_linux $(ARG)
					@echo -n "Instructions: "
					@./push_swap $(ARG) | wc -l

test3:                $(NAME)    
					$(eval ARG = $(shell shuf -i 0-100 -n 3))
					./push_swap $(ARG) | ./checker_linux $(ARG)
					@echo -n "Instructions: "
					@./push_swap $(ARG) | wc -l

test5:                $(NAME)    
					$(eval ARG = $(shell shuf -i 0-5000 -n 5))
					./push_swap $(ARG) | ./checker_linux $(ARG)
					@echo -n "Instructions: "
					@./push_swap $(ARG) | wc -l

test100:            $(NAME)    
					$(eval ARG = $(shell shuf -i 0-5000 -n 100))
					./push_swap $(ARG) | ./checker_linux $(ARG)
					@echo -n "Instructions: "
					@./push_swap $(ARG) | wc -l

test500:            $(NAME)    
					$(eval ARG = $(shell shuf -i 0-5000 -n 500))
					./push_swap $(ARG) | ./checker_linux $(ARG)
					@echo -n "Instructions: "
					@./push_swap $(ARG) | wc -l

test1000:            $(NAME)    
					$(eval ARG = $(shell shuf -i 0-5000 -n 1000))
					./push_swap $(ARG) | ./checker_linux $(ARG)
					@echo -n "Instructions: "
					@./push_swap $(ARG) | wc -l


.PHONY: all clean fclean re test2 test3 test5 test100 test500 test100