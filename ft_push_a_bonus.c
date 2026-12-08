/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_push_a_or_b.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbenmoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 10:28:29 by bbenmoui          #+#    #+#             */
/*   Updated: 2026/12/02 10:28:32 by bbenmoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	ft_push_aa(t_list **heada, t_list **headb)
{
	t_list	*head;

	head = *headb;
	if (((*headb)->next == (*headb)->prev) && (*headb)->next == NULL)
	{
		(*headb) = NULL;
		head->next = (*heada);
		head->prev = (*heada)->prev;
		(*heada)->prev->next = head;
		(*heada)->prev = head;
		(*heada) = head;
	}
	else if ((*heada != NULL && (*heada)->next != NULL) && headb
		&& *headb && ((*headb)->next != (*headb)->prev))
	{
		(*headb) = head->next;
		(*headb)->prev = head->prev;
		(*headb)->prev->next = head->next;
		head->prev = (*heada)->prev;
		(*heada)->prev->next = head;
		(*heada)->prev = head;
		head->next = (*heada);
		(*heada) = head;
	}
}

int	ft_puhh_aaaaaa(t_list **heada, t_list **headb)
{
	t_list	*head;

	head = *headb;
	if (*heada == NULL && (*headb)->next == (*headb)->prev && (*headb)->next)
	{
		*heada = head;
		(*headb) = (*headb)->next;
		(*headb)->next = NULL;
		(*headb)->prev = NULL;
		head->next = NULL;
		head->prev = NULL;
	}
	else if (*heada && (*heada)->next == NULL
		&& (*headb)->next == (*headb)->prev && (*headb)->next)
	{
		(*heada)->next = head;
		(*heada)->prev = head;
		(*headb) = (*headb)->next;
		(*headb)->next = NULL;
		(*headb)->prev = NULL;
		head->next = (*heada);
		head->prev = (*heada);
		(*heada) = head;
	}
	return (1);
}

int	ft_push_aaaa(t_list **heada, t_list **headb)
{
	t_list	*head;

	head = *headb;
	if (*heada == NULL && (*headb)->next == NULL)
	{
		(*heada) = head;
		(*heada)->next = NULL;
		(*heada)->prev = NULL;
		(*headb) = NULL;
	}
	else if (*heada && (*heada)->next == NULL && (*headb)->next == NULL)
	{
		(*heada)->next = head;
		(*heada)->prev = head;
		(*headb) = NULL;
		(head)->next = (*heada);
		(head)->prev = (*heada);
		(*heada) = head;
	}
	else if (ft_puhh_aaaaaa(heada, headb))
		return (1);
	return (1);
}

void	ft_push_aaa(t_list **heada, t_list **headb, t_list *head)
{
	if (*heada == NULL && (*headb)->next != (*headb)->prev)
	{
		(*heada) = head;
		(*headb) = head->next;
		(*headb)->prev = head->prev;
		head->prev->next = head->next;
		(*heada)->next = NULL;
		(*heada)->prev = NULL;
	}
	else if (*heada && (*heada)->next == NULL
		&& (*headb)->next != (*headb)->prev)
	{
		(*heada)->next = head;
		(*heada)->prev = head;
		(*headb)->prev->next = head->next;
		(*headb)->next->prev = head->prev;
		(*headb) = head->next;
		(head)->next = (*heada);
		(head)->prev = (*heada);
		(*heada) = head;
	}
	else if (ft_push_aaaa(heada, headb))
		return ;
}

int	ft_push_ax(t_list **heada, t_list **headb)
{
	t_list	*head;

	head = *headb;
	if (heada && *heada && headb && (*heada)->prev
		&& *headb && (((*headb)->next == (*headb)->prev)))
	{
		if (((*headb)->next == (*headb)->prev) && (*headb)->next != NULL)
		{
			(*headb) = (*headb)->next;
			(*headb)->next = NULL;
			(*headb)->prev = NULL;
			head->prev = (*heada)->prev;
			(*heada)->prev->next = head;
			(*heada)->prev = head;
			head->next = (*heada);
			(*heada) = head;
		}
		else if (((*headb)->next == (*headb)->prev) && (*headb)->next == NULL)
			ft_push_aa(heada, headb);
	}
	else if ((*heada == NULL || (*heada)->next == NULL) && headb && *headb)
		ft_push_aaa(heada, headb, *headb);
	else if ((*heada != NULL && (*heada)->next != NULL))
		ft_push_aa(heada, headb);
	return (1);
}
