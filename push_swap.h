/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbenmoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 10:18:31 by bbenmoui          #+#    #+#             */
/*   Updated: 2026/11/27 10:23:02 by bbenmoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <stdarg.h>
# include <unistd.h>

typedef struct s_listx
{
	int		*i;
	int		size;
	float	f;
	char	*selector;
	int		g;
}	t_listx;

typedef struct s_list
{
	int				i;
	int				rank;
	struct s_list	*next;
	struct s_list	*prev;
}	t_list;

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

int		ft_bench(t_listx **ops, t_rsra *rsra);
int		ft_atoiaaaxa(char **str, long d);
int		ft_putnbrf_fd(float nb, int fd);
int		ft_printf(int fd, const char *str, ...);
int		ft_adaptive(t_listx **ops, t_list **l, t_list **time, t_rsra *rsra);
int		ft_rankii(t_list *heada, t_listx **ops);
int		ft_chekine(char **av);
int		ft_getbit(int size);
int		ft_complex(t_list **heap, t_rsra *rsra, t_listx **ops);
int		ft_bencha(t_listx **ops);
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
int		ft_check(char **av, int **j, int *l, t_listx **opj);
int		ft_ranklist(t_listx **ops, t_list **ii, t_list **timep);
int		ft_atoix(char **str, int *a, int p[]);
int		ft_stratx(char **av, t_listx **ops, t_list **ii, t_list **timep);
int		ft_flagsplitx(char **av, int *g, int *d, t_listx **t);
int		ft_flagcheckx(char **av, int *d, t_listx **t);
int		ft_flagsplit(char **av, int *g, int *d, t_listx **t);
int		ft_flag(char **av, int *g, int *d, t_listx **t);
void	ft_free_free(t_listx **ops, t_list **ii, int **l);
int		ft_swap_a(t_list **head, t_rsra *rasa);
int		ft_swap_b(t_list **head, t_rsra *rasa);
int		ft_swap_a_and_swap_b(t_list **heada, t_list **headb, t_rsra *rasa);
int		ft_push_a(t_list **heada, t_list **headb, t_rsra *rasa);
int		ft_push_b(t_list **headb, t_list **heada, t_rsra *rasa);
int		rotate_a(t_list **heada, t_rsra *rasa);
int		rotate_b(t_list **headb, t_rsra *rasa);
int		rotate_a_and_b(t_list **heada, t_list **headb, t_rsra *rasa);
int		reverse_rotate_a(t_list **heada, t_rsra *rasa);
int		reverse_rotate_b(t_list **headb, t_rsra *rasa);
int		ft_push_ax(t_list **heada, t_list **headb);
int		reverse_rotate_a_and_b(t_list **heada, t_list **headb, t_rsra *rasa);

#endif
