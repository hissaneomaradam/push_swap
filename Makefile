NAME	= push_swap

SRCS	= push_swap.c ft_atoi.c ft_ppppp.c ft_countingthenumberofdigits.c ft_flag.c ft_flagsplit.c ft_isalpha.c ft_split.c\
	  ft_ranklist.c ft_stratx.c ft_strcmp.c ft_bench.c ft_parameterc.c ft_parametera.c ft_parameterb.c ft_complex.c\
	  ft_push_a.c ft_adaptive.c ft_printf.c ft_putchar_fd.c ft_putnbr_fd.c ft_putpon_fd.c\
	  ft_putpon_ftdd.c ft_putstr_fd.c ft_putunbr_fd.c ft_simple.c ft_helpers.c ft_simple_funcs.c \
	  ft_free.c ft_medium.c ft_medium_funcs.c ft_medium_helpers.c

OBJS	= $(SRCS:.c=.o)

CC		= cc
FLAGS	= -Wall -Wextra -Werror
RM		= rm -f

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(FLAGS) $(OBJS) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(FLAGS) -c $< -o $@

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: clean
