NAME	= push_swap

NAME_bonus	= checker

SRCS	= push_swap.c ft_atoi.c ft_number_validation.c ft_parse_args.c ft_parse_flags.c ft_parse_flag_pairs.c ft_invalid_char.c ft_split.c\
	  ft_stack_init.c ft_input.c ft_strcmp.c ft_bench.c ft_reverse_rotate.c ft_swap_push.c ft_rotate.c ft_complex.c\
	  ft_push_a.c ft_adaptive.c ft_printf.c ft_putchar_fd.c ft_putnbr_fd.c ft_putptr_fd.c\
	  ft_putnbr_base.c ft_putstr_fd.c ft_putunbr_fd.c ft_simple.c ft_helpers.c ft_simple_funcs.c \
	  ft_free.c ft_medium.c ft_medium_funcs.c ft_medium_helpers.c ft_atoi_helper.c ft_sort_five.c

SRCS_bonus	= checker_bonus.c ft_parse_number_bonus.c ft_parse_args_bonus.c ft_invalid_char_bonus.c ft_swap_push_bonus.c\
	  ft_rotate_bonus.c ft_reverse_rotate_bonus.c ft_push_stack_bonus.c ft_stack_init_bonus.c ft_input_bonus.c ft_strcmp_bonus.c\
	  ft_checker_ops_bonus.c get_next_line_bonus.c get_next_line_utils_bonus.c

OBJS	= $(SRCS:.c=.o)

OBJS_bonus	= $(SRCS_bonus:.c=.o)

CC		= cc
FLAGS	= -Wall -Wextra -Werror
RM		= rm -f

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(FLAGS) $(OBJS) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(FLAGS) -c $< -o $@

bonus: $(NAME_bonus)

$(NAME_bonus) : $(OBJS_bonus)
	$(CC) $(FLAGS) $(OBJS_bonus) -o $(NAME_bonus)
	
$(OBJS_bonus): %.o: %.c checker_bonus.h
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
