/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_reverse_rotate.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olivier <olivier@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/01/16 10:58:10 by olcoste           #+#    #+#             */
/*   Updated: 2023/03/17 16:12:42 by olivier          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*rrr*/
void	ft_rrr(t_stock **list_a, t_stock **list_b)
{
	ft_rra_until(list_a);
	ft_rrb_until(list_b);
	ft_printf("rrr\n");
}

void	ft_rra_until(t_stock **list)
{
	t_stock	*tmp;
	t_stock	*first;

	first = *list;
	tmp = ft_lstlas(*list);
	while ((*list)->next->next != NULL)
		(*list) = (*list)->next;
	tmp->next = first;
	(*list)->next = NULL;
	(*list) = tmp;
}

void	ft_rrb_until(t_stock **list)
{
	t_stock	*tmp;
	t_stock	*first;

	first = *list;
	tmp = ft_lstlas(*list);
	while ((*list)->next->next != NULL)
		(*list) = (*list)->next;
	tmp->next = first;
	(*list)->next = NULL;
	(*list) = tmp;
}

/*rra*/
void	ft_rra(t_stock **list)
{
	t_stock	*tmp;
	t_stock	*first;

	first = *list;
	tmp = ft_lstlas(*list);
	while ((*list)->next->next != NULL)
		(*list) = (*list)->next;
	tmp->next = first;
	(*list)->next = NULL;
	(*list) = tmp;
	ft_printf("rra\n");
}

/*rrb*/
void	ft_rrb(t_stock **list)
{
	t_stock	*tmp;
	t_stock	*first;

	first = *list;
	tmp = ft_lstlas(*list);
	while ((*list)->next->next != NULL)
		(*list) = (*list)->next;
	tmp->next = first;
	(*list)->next = NULL;
	(*list) = tmp;
	ft_printf("rrb\n");
}
