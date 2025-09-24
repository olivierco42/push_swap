/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rotate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olcoste <olcoste@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/01/12 15:57:40 by olcoste           #+#    #+#             */
/*   Updated: 2023/04/07 15:10:54 by olcoste          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*rr*/
void	ft_rr(t_stock **list_a, t_stock **list_b)
{
	ft_ra_until(list_a);
	ft_rb_until(list_b);
	ft_printf("rr\n");
}

void	ft_ra_until(t_stock **list)
{
	t_stock	*tmp;
	t_stock	*first;

	first = (*list)->next;
	tmp = ft_lstlas(*list);
	(*list)->next = NULL;
	tmp->next = (*list);
	(*list) = first;
}

void	ft_rb_until(t_stock **list)
{
	t_stock	*tmp;
	t_stock	*first;

	first = (*list)->next;
	tmp = ft_lstlas(*list);
	(*list)->next = NULL;
	tmp->next = (*list);
	(*list) = first;
}

/*ra*/
void	ft_ra(t_stock **list)
{
	t_stock	*tmp;
	t_stock	*first;

	first = (*list)->next;
	tmp = ft_lstlas(*list);
	(*list)->next = NULL;
	tmp->next = (*list);
	(*list) = first;
	ft_printf("ra\n");
}

/*rb*/
void	ft_rb(t_stock **list)
{
	t_stock	*tmp;
	t_stock	*first;

	first = (*list)->next;
	tmp = ft_lstlas(*list);
	(*list)->next = NULL;
	tmp->next = (*list);
	(*list) = first;
	ft_printf("rb\n");
}
