/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: staylan <staylan@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/07 12:32:36 by staylan           #+#    #+#             */
/*   Updated: 2025/04/07 12:35:54 by staylan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_stack **a, int k)
{
	t_stack	*tmp;

	if (!*a || !((*a)->next))
		return ;
	tmp = *a;
	*a = (*a)->next;
	tmp->next = (*a)->next;
	(*a)->next = tmp;
	if (k == 0)
		write(1, "sa\n", 3);
}

void	sb(t_stack **b, int k)
{
	t_stack	*tmp;

	if (!*b)
		return ;
	if ((*b)->next)
	{
		tmp = *b;
		*b = (*b)->next;
		tmp->next = (*b)->next;
		(*b)->next = tmp;
	}
	else
		return ;
	if (k == 0)
		write(1, "sb\n", 3);
}

void	pa(t_stack **a, t_stack **b, int k)
{
	t_stack	*tmp;

	if (!*b)
		return ;
	tmp = *a;
	*a = *b;
	*b = (*b)->next;
	(*a)->next = tmp;
	if (k == 0)
		write(1, "pa\n", 3);
}

void	pb(t_stack **a, t_stack **b, int k)
{
	t_stack	*tmp;

	if (!*a)
		return ;
	tmp = *b;
	*b = *a;
	*a = (*a)->next;
	(*b)->next = tmp;
	if (k == 0)
		write(1, "pb\n", 3);
}

void	rr(t_stack **stack_a, t_stack **stack_b, int k)
{
	ra(stack_a, 1);
	rb(stack_b, 1);
	if (k == 0)
		write(1, "rr\n", 3);
}
