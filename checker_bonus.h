/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbenmoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 12:25:53 by bbenmoui          #+#    #+#             */
/*   Updated: 2026/12/19 10:31:24 by bbenmoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_BONUS_H
# define CHECKER_BONUS_H

# include <stdlib.h>
# include <stdarg.h>
# include <unistd.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

typedef struct s_chunk
{
	char			*data;
	size_t			len;
	struct s_chunk	*next;
}	t_chunk;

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

size_t	ft_strlen(char *str);
int		run_checker(t_list **test, int i, char *l, t_list *stackb);
int		ft_stratx(char **av, t_listx **ops, t_list **ii, t_list **timep);
int		ft_strcmp(char *s1, char *s2);
char	*newlinexx(char *str);
void	ft_free_free(t_listx **ops, t_list **ii, int **l);
int		ft_check(char **av, int **j, int *l);
int		ft_atoix(char **str, int *a);
int		ft_isalpha(int c);
int		ft_ranklist(t_listx **ops, t_list **ii, t_list **timep);
char	*ft_strjoin(t_chunk **re, t_chunk **tail, char *s2, ssize_t rd);
void	*ft_calloc(size_t count, size_t size);
void	*ft_free_chunks(t_chunk **head, char *v);
char	*get_next_line(int fd);
int		ft_swap_a(t_list **head);
int		ft_swap_b(t_list **head);
int		ft_swap_a_and_swap_b(t_list **heada, t_list **headb);
int		ft_push_a(t_list **heada, t_list **headb);
int		ft_push_b(t_list **headb, t_list **heada);
int		rotate_a(t_list **heada);
int		rotate_b(t_list **headb);
int		rotate_a_and_b(t_list **heada, t_list **headb);
int		reverse_rotate_a(t_list **heada);
int		reverse_rotate_a_and_b(t_list **heada, t_list **headb);
int		reverse_rotate_b(t_list **headb);
int		ft_push_ax(t_list **heada, t_list **headb);

#endif
