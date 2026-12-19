/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbenmoui <bbenmoui@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 10:18:31 by bbenmoui          #+#    #+#             */
/*   Updated: 2026/12/09 10:59:02 by ohissane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <stdarg.h>
# include <unistd.h>

typedef struct s_arg_info
{
	int		*arg_arr;
	int		size;
	double	disorder_ratio;
	char	*selector;
	int		bench;
}	t_arg_info;

typedef struct s_stack
{
	int				i;
	int				rank;
	struct s_stack	*next;
	struct s_stack	*prev;
}	t_stack;

typedef struct s_rsra
{
	int	sa;
	int	sb;
	int	ss;
	int	pa;
	int	pb;
	int	ra;
	int	rb;
	int	rr;
	int	rra;
	int	rrb;
	int	rrr;
}	t_rsra;

int		ft_bench(t_arg_info **ops, t_rsra *rsra);
int		ft_atoiaaaxa(char **str, long d);
int		ft_putnbrf_fd(double nb, int fd);
int		ft_printf(int fd, const char *str, ...);
int		ft_adaptive(t_arg_info **ops, t_stack **l,
			t_rsra *rsra);
int		ft_rankii(t_stack *heada, t_arg_info **ops);
int		ft_chekine(char **av);
int		ft_getbit(int size);
int		ft_complex(t_stack **stack_a, t_rsra *rsra, t_arg_info **ops);
int		ft_bencha(t_arg_info **ops);
int		ft_putchar_fd(char c, int fd);
int		ft_putnbr_fd(int nb, int fd);
int		ft_putpon_ftdd(int l, int fd, char *base);
int		ft_putunbr_fd(unsigned int nb, int fd);
int		ft_puthex_fd(char a, unsigned long l, int fd);
int		ft_putpon_fd(char a, void *ptr, int fd);
int		ft_putstr_fd(char *s, int fd);
char	**ft_split(char const *s, char c);
int		ft_atoi(char **str, int *a, int p[], long d);
int		ft_isalpha(int c);
int		ft_tfgf(char ***av, int p[]);
char	**ft_split(char const *s, char c);
int		ft_strcmp(char *s1, char *s2);
int		ft_check(char **av, int **j, int *l, t_arg_info **opj);
int		ft_ranklist(t_arg_info **ops, t_stack **ii, t_stack **tailp);
int		ft_atoix(char **str, int *a, int p[]);
int		ft_stratx(char **av, t_arg_info **ops, t_stack **ii, t_stack **tailp);
int		ft_flagsplitx(char **av, int *g, int *d, t_arg_info **t);
int		ft_flagcheckx(char **av, int *d, t_arg_info **t);
int		ft_flagsplit(char **av, int *g, int *d, t_arg_info **t);
int		ft_flag(char **av, int *g, int *d, t_arg_info **t);
void	ft_free_free(t_arg_info **ops, t_stack **ii, int **l);
int		ft_swap_a(t_stack **head, t_rsra *rsra);
int		ft_swap_b(t_stack **head, t_rsra *rsra);
int		ft_swap_a_and_swap_b(t_stack **heada, t_stack **headb, t_rsra *rsra);
int		ft_push_a(t_stack **heada, t_stack **headb, t_rsra *rsra);
int		ft_push_b(t_stack **headb, t_stack **heada, t_rsra *rsra);
int		rotate_a(t_stack **heada, t_rsra *rsra);
int		rotate_b(t_stack **headb, t_rsra *rsra);
int		rotate_a_and_b(t_stack **heada, t_stack **headb, t_rsra *rsra);
int		reverse_rotate_a(t_stack **heada, t_rsra *rsra);
int		reverse_rotate_b(t_stack **headb, t_rsra *rsra);
int		ft_push_ax(t_stack **heada, t_stack **headb);
int		reverse_rotate_a_and_b(t_stack **heada, t_stack **headb, t_rsra *rsra);
int		ft_simple(t_stack **a, t_rsra *ops);
int		ft_stack_size(t_stack *stack);
int		sort_two(t_stack **stack_a, t_rsra *rsra);
int		merge_a(t_stack **stack_a, t_stack **stack_b, t_rsra *rsra);
void	rotate_to_max(t_stack **stack_b, t_rsra *rsra);
int		pushb_first_two(t_stack **stack_a, t_stack **stack_b, t_rsra *rsra);
void	get_min_max(t_stack *stack, int *min, int *max);
void	ft_free_free(t_arg_info **ops, t_stack **ii, int **l);
int		in_pos(t_stack *curr, int rank);
void	sort_three(t_stack **stack_a, t_rsra *rsra);
int		calculate_chunks(int size);
int		chunk_size(int size, int chunks);
void	push_chunks(t_stack **stack_a, t_stack **stack_b,
			t_rsra *rsra, int size);
void	get_chunk_bounds(int chunk_index, int size, int *min, int *max);
int		is_in_chunk(t_stack *stack, int min, int max);
int		get_max_pos(t_stack *stack, int size);
int		ft_medium(t_stack **stack_a, t_rsra *rsra);
void	push_chunks(t_stack **stack_a, t_stack **stack_b, t_rsra *rsra,
			int size);

#endif
