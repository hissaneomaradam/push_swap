/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbenmoui <bbenmoui@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 13:58:34 by bbenmoui          #+#    #+#             */
/*   Updated: 2026/12/19 13:58:37 by bbenmoui         ###   ########.fr       */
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

size_t	ft_strlen(char *s);
int		run_checker(t_list **test, int i,
			char *l, t_list *stackb);
int		ft_parse_input(char **av, t_listx **ops,
			t_list **stack_head, t_list **stack_tail);
int		ft_strcmp(char *s1, char *s2);
char	*newlinexx(char *str);
void	ft_free_free(t_listx **ops, t_list **stack_head, int **l);
int		ft_check(char **av, int **j, int *l);
int		ft_parse_number(char **str, int *a, int state[]);
int		ft_is_invalid_char(int c);
int		ft_ranklist(t_listx **ops, t_list **stack_head, t_list **stack_tail);
char	*ft_strjoin(t_chunk **re, t_chunk **tail,
			char *s2, ssize_t rd);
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
void	ft_exit_error(void);

#endif
