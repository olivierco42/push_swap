/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_push.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olcoste <olcoste@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/01/16 11:46:13 by olcoste           #+#    #+#             */
/*   Updated: 2023/03/09 14:38:22 by olcoste          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*pa*/
void	ft_push_a(t_stock **list_a, t_stock **list_b)
{
	t_stock	*tmp;
	t_stock	*tmp2;

	tmp = list_b[0];
	if (!list_a[0])
	{
		list_b[0] = list_b[0]->next;
		list_a[0] = tmp;
		list_a[0]->next = NULL;
		ft_printf("pa\n");
		return ;
	}
	else
	{
		tmp2 = list_a[0];
		list_b[0] = list_b[0]->next;
		list_a[0] = tmp;
		list_a[0]->next = tmp2;
		ft_printf("pa\n");
		return ;
	}
}

/*pb*/
void	ft_push_b(t_stock **list_a, t_stock **list_b)
{
	t_stock	*tmp;
	t_stock	*tmp2;

	tmp = list_a[0];
	if (!list_b[0])
	{
		list_a[0] = list_a[0]->next;
		list_b[0] = tmp;
		list_b[0]->next = NULL;
		ft_printf("pb\n");
		return ;
	}
	else
	{
		tmp2 = list_b[0];
		list_a[0] = list_a[0]->next;
		list_b[0] = tmp;
		list_b[0]->next = tmp2;
		ft_printf("pb\n");
		return ;
	}
}
