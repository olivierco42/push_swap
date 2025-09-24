/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olcoste <olcoste@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/01/11 14:07:55 by olcoste           #+#    #+#             */
/*   Updated: 2023/05/02 14:16:25 by olcoste          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include "printf/printf.h"

typedef struct s_stock
{
	int				pile;
	int				rank;
	int				move;
	struct s_stock	*next;
}	t_stock;

int			ft_sup(char *str);
int			ft_strlen0(char *str);
int			ft_stock_sup(char *argv);
int			ft_nb_max(t_stock *pile);
int			ft_rank_higt(t_stock *pile);
int			ft_ranck_max(t_stock *pile);
int			ft_check_sup(t_stock *pile_a);
int			ft_check_num(t_stock *list_a);
int			ft_square_root(t_stock *pile);
int			ft_search_last(t_stock *pile);
int			ft_next_move_low(t_stock *pile_a);
int			ft_check_int(int argc, char **argv);
int			ft_serch_rank_push_a(t_stock *pile);
int			ft_check_nb(t_stock *list_b, int nb);
int			ft_next_move_a(t_stock *pile_a, int i);
int			ft_next_move_b(t_stock *pile_b, int i);
int			ft_check_order(t_stock *pile_a);
int			ft_serch_rank_push_b_sup(int sup, int inf);
int			ft_serch_rank_push_a_sup(int sup, int inf);
int			ft_move_pile_a(t_stock *pile_a, int pile_b);
int			ft_next_move(t_stock *pile_b, int rank_search);
int			ft_serch_rank_push_b(t_stock *pile, int square);
int			ft_stock(int argc, char **argv, t_stock **list_a);
int			ft_serch_rank_push_a_sup_sup(t_stock *pile, int square, int inf);
int			ft_serch_rank_push_b_sup_sup(t_stock *pile, int square, int inf);
long long	ft_atoll(const char *nptr);
t_stock		*ft_lstnew(int nb);
t_stock		*ft_lstlas(t_stock *lst);
t_stock		*ft_ranck(t_stock *stock);
t_stock		*ft_rancked(t_stock *list_a);

void		ft_sa(t_stock **list);
void		ft_sb(t_stock **list);
void		ft_sa_until(t_stock **list);
void		ft_sb_until(t_stock **list);
void		ft_ss(t_stock **list_a, t_stock **list_b);
void		ft_ra(t_stock **list);
void		ft_rb(t_stock **list);
void		ft_ra_until(t_stock **list);
void		ft_rb_until(t_stock **list);

void		ft_rra(t_stock **list);
void		ft_rrb(t_stock **list);
void		ft_rra_until(t_stock **list);
void		ft_rrb_until(t_stock **list);
void		ft_rr(t_stock **list_a, t_stock **list_b);
void		ft_rrr(t_stock **list_a, t_stock **list_b);

void		ft_sort(t_stock **pile_a, t_stock **pile_b);
void		ft_push_a(t_stock **list_a, t_stock **list_b);
void		ft_push_b(t_stock **list_a, t_stock **list_b);
void		show_list(t_stock *pile_a, t_stock *pile_b);
void		ft_five(t_stock **pile_a, t_stock **pile_b);
void		ft_four_five(t_stock **pile_a, t_stock **pile_b);
void		ft_three(t_stock **pile_a);
void		ft_num_low(t_stock **pile_a, t_stock **pile_b);
void		ft_move_all(t_stock **list_a, t_stock **list_b);
void		ft_lstadd_back_until(t_stock **lst, t_stock *new);
void		ft_lstadd_front_until(t_stock **lst, t_stock *new);
void		ft_sort(t_stock **pile_a, t_stock **pile_b);
void		ft_four_five_sup(t_stock **pile_a, t_stock **pile_b);
void		ft_move_pile_b(t_stock **pile_a, t_stock **pile_b);
void		ft_ra_rra(t_stock **pile_a, t_stock **pile_b, int rank);
void		ft_ra_a(t_stock **pile_a, t_stock **pile_b);
void		ft_rra_a(t_stock **pile_a, t_stock **pile_b);
void		ft_move(t_stock **pile_a, t_stock **pile_b);
void		ft_lst_t_stock_clear(t_stock **lst);
void		ft_ra_rra_a(t_stock **pile_a, int i, int pile, int pile_sup);

#endif