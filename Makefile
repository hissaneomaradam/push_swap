# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: bbenmoui <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/19 11:23:16 by bbenmoui          #+#    #+#              #
#    Updated: 2026/12/19 11:23:18 by bbenmoui         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME	= push_swap

NAME_bonus	= checker

SRCS	= push_swap.c ft_atoi.c ft_ppppp.c ft_countingthenumberofdigits.c ft_flag.c ft_flagsplit.c ft_isalpha.c ft_split.c\
	  ft_ranklist.c ft_stratx.c ft_strcmp.c ft_bench.c ft_parameterc.c ft_parametera.c ft_parameterb.c ft_complex.c\
	  ft_push_a.c ft_adaptive.c ft_printf.c ft_putchar_fd.c ft_putnbr_fd.c ft_putpon_fd.c\
	  ft_putpon_ftdd.c ft_putstr_fd.c ft_putunbr_fd.c ft_simple.c ft_helpers.c ft_simple_funcs.c \
	  ft_free.c ft_medium.c ft_medium_funcs.c ft_medium_helpers.c

SRCS_bonus	= checker_bonus.c ft_atoi_bonus.c ft_countingthenumberofdigits_bonus.c ft_isalpha_bonus.c ft_parametera_bonus.c\
	  ft_parameterb_bonus.c ft_parameterc_bonus.c ft_push_a_bonus.c ft_ranklist_bonus.c ft_stratx_bonus.c ft_strcmp_bonus.c\
	  ft_tset_bonus.c get_next_line_bonus.c get_next_line_utils_bonus.c

OBJS	= $(SRCS:.c=.o)

OBJS_bonus	= $(SRCS_bonus:.c=.o)

CC		= cc
FLAGS	= -Wall -Wextra -Werror -g
RM		= rm -f

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(FLAGS) $(OBJS) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(FLAGS) -c $< -o $@

bonus: $(NAME_bonus)

$(NAME_bonus) : $(OBJS_bonus)
	$(CC) $(FLAGS) $(OBJS_bonus) -o $(NAME_bonus)
	
%.o: %.c checker_bonus.h
	$(CC) $(FLAGS) -c $< -o $@

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)
	
clean_bonus:
	$(RM) $(OBJS_bonus)

fclean_bonus: clean_bonus
	$(RM) $(NAME_bonus)
	
re_bonus: fclean_bonus bonus

re: fclean all

.PHONY: clean clean_bonus
