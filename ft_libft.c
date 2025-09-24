/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_libft.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olcoste <olcoste@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/04/11 16:06:55 by olcoste           #+#    #+#             */
/*   Updated: 2023/04/27 15:56:56 by olcoste          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	chek_space(const char *nptr)
{
	int	i;

	i = 0;
	while (nptr[i] == 9 || nptr[i] == 10 || nptr[i] == 11 || nptr[i] == 12
		|| nptr[i] == 13 || nptr[i] == 0 || nptr[i] == ' ')
		i++;
	return (i);
}

long long	ft_atoll(const char *nptr)
{
	int			i;
	int			ngt;
	long long	ret;

	ngt = 1;
	ret = 0;
	if (nptr && nptr[0] == '\0')
		return (0);
	i = 0 + chek_space(nptr);
	if (nptr[i] == '+')
		i++;
	else if (nptr[i] == '-')
	{
		ngt = -1;
		i++;
	}
	while (nptr[i] && (nptr[i] >= '0' && nptr[i] <= '9'))
	{
		ret += nptr[i] - 48;
		if (nptr[i + 1] >= '0' && nptr[i + 1] <= '9')
			ret *= 10;
		i++;
	}
	return (ret * ngt);
}

t_stock	*ft_lstnew(int nb)
{
	t_stock	*list;

	list = malloc(sizeof (*list));
	if (!list)
		return (NULL);
	list->pile = nb;
	list->next = NULL;
	return (list);
}

void	ft_lst_t_stock_clear(t_stock **lst)
{
	t_stock	*tmp;

	if (!*lst || !lst)
		return ;
	while (*lst)
	{
		tmp = (*lst)->next;
		free(*lst);
		*lst = tmp;
	}
}

int	ft_check_order(t_stock *pile_a)
{
	t_stock	*tmp;

	tmp = pile_a;
	while (pile_a->next)
	{
		if (pile_a->pile > pile_a->next->pile)
			return (0);
		pile_a = pile_a->next;
	}
	ft_lst_t_stock_clear(&tmp);
	return (1);
}
