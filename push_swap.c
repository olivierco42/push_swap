/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olcoste <olcoste@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/01/10 14:53:27 by olcoste           #+#    #+#             */
/*   Updated: 2023/05/02 13:30:30 by olcoste          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_sort(t_stock **pile_a, t_stock **pile_b)
{
	t_stock	**tmp_a;
	t_stock	**tmp_b;

	tmp_a = pile_a;
	tmp_b = pile_b;
	while (*pile_b)
	{
		ft_move_pile_b(tmp_a, tmp_b);
		ft_move(pile_a, pile_b);
	}
	while ((*pile_a)->rank != 1)
		ft_ra(pile_a);
}

t_stock	*ft_lstlas(t_stock *lst)
{
	if (!lst)
		return (NULL);
	while (lst->next)
		lst = lst->next;
	return (lst);
}

t_stock	*ft_rancked(t_stock *pile_a)
{
	int		x;
	t_stock	*tmp;
	t_stock	*first;

	x = 1;
	tmp = pile_a;
	first = pile_a;
	while (pile_a)
	{	
		while (tmp)
		{
			if (pile_a->pile > tmp->pile)
				x += 1;
			tmp = tmp->next;
		}
		tmp = first;
		pile_a->rank = x;
		pile_a = pile_a->next;
		x = 1;
	}
	pile_a = first;
	return (pile_a);
}

int	ft_check_sup(t_stock *pile_a)
{
	if (ft_check_num(pile_a) == -1)
		return (-1);
	else if (pile_a == NULL || (pile_a->next == NULL))
		return (-1);
	return (0);
}

int	main(int argc, char **argv)
{
	t_stock	*pile_a;
	t_stock	*pile_b;

	pile_a = NULL;
	pile_b = NULL;
	if ((argc > 1) && ft_sup(argv[1]) == -1)
		return (0);
	if (argc < 3)
		return (0);
	if (ft_stock(argc, argv, &pile_a) == -1 || ft_check_sup(pile_a) == -1)
	{
		ft_lst_t_stock_clear(&pile_a);
		ft_printf("Error\n");
		return (0);
	}
	pile_a = ft_rancked(pile_a);
	if (ft_check_order(pile_a) == 1)
		return (0);
	if (5 >= ft_ranck_max(pile_a))
		ft_num_low(&pile_a, &pile_b);
	else
		ft_move_all(&pile_a, &pile_b);
	return (0);
}

/*void	show_list(t_stock *pile_a, t_stock *pile_b)
{
	while (pile_a || pile_b)
	{
		if (pile_a)
		{
			ft_printf("a %i, ", pile_a->pile);
			ft_printf("%i", pile_a->rank);
			pile_a = pile_a->next;
			if ((pile_b) == NULL)
				ft_printf("\n");
		}
		if (pile_b)
			ft_printf("	");
		if (pile_b)
		{
			ft_printf("b %i, ", pile_b->pile);
			ft_printf("%i  ", pile_b->rank);
			ft_printf("%i\n", pile_b->move);
			pile_b = pile_b->next;
		}
	}
}*/
/*
si c'est pas un nombre write error			OK
si plus grand que int max write error		OK
si doublons write error						OK
si 1 seul nombre write \n					OK
*/
