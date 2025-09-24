/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olcoste <olcoste@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/01/16 11:10:09 by olcoste           #+#    #+#             */
/*   Updated: 2023/03/09 13:44:33 by olcoste          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*ss*/
void	ft_ss(t_stock **list_a, t_stock **list_b)
{
	ft_sa_until(list_a);
	ft_sb_until(list_b);
	ft_printf("ss\n");
}

void	ft_sa_until(t_stock **list)
{
	t_stock	*tmp;

	if (list == NULL || (*list)->next == NULL)
		return ;
	tmp = (*list)->next;
	(*list)->next = tmp->next;
	tmp->next = (*list);
	(*list) = tmp;
}

void	ft_sb_until(t_stock **list)
{
	t_stock	*tmp;

	if (list == NULL || (*list)->next == NULL)
		return ;
	tmp = (*list)->next;
	(*list)->next = tmp->next;
	tmp->next = (*list);
	(*list) = tmp;
}

/*sa*/
void	ft_sa(t_stock **list)
{
	t_stock	*tmp;

	if (list == NULL || (*list)->next == NULL)
		return ;
	tmp = (*list)->next;
	(*list)->next = tmp->next;
	tmp->next = (*list);
	(*list) = tmp;
	ft_printf("sa\n");
}

/*sb*/
void	ft_sb(t_stock **list)
{
	t_stock	*tmp;

	if (list == NULL || (*list)->next == NULL)
		return ;
	tmp = (*list)->next;
	(*list)->next = tmp->next;
	tmp->next = (*list);
	(*list) = tmp;
	ft_printf("sb\n");
}
