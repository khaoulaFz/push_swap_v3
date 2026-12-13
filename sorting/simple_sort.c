/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khaoulalinux <khaoulalinux@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 19:10:20 by khafaouz          #+#    #+#             */
/*   Updated: 2026/12/13 23:27:13 by khaoulalinu      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	choose_rotation(t_stack *stack, int min_pos)
{
	int	size;

	size = list_size(stack->stack_a);
	if (min_pos > size / 2)
	{
		size = (size - min_pos);
		while (size > 0)
		{
			rra(stack);
			size--;
		}
	}
	else
	{
		while (min_pos > 0)
		{
			ra(stack);
			min_pos--;
		}
	}
}

int	find_min_pos(t_stack *stack, int min)
{
	t_list	*current;
	int		i;
	int		pos;
	int		size;

	i = 0;
	size = list_size(stack->stack_a);
	pos = 0;
	current = stack->stack_a;
	while (current != NULL && i < size)
	{
		if (current->data < min)
		{
			min = current->data;
			pos = i;
		}
		current = current->next;
		i++;
	}
	return (pos);
}

void	simple_sort(t_stack *stack)
{
	int	min_pos;
	int	min;

	while (stack->stack_a != NULL)
	{
		min = stack->stack_a->data;
		min_pos = find_min_pos(stack, min);
		choose_rotation(stack, min_pos);
		pb(stack);
	}
	while (stack->stack_b != NULL)
		pa(stack);
}
