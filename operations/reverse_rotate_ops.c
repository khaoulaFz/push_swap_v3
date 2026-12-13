/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate_ops.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khafaouz <khafaouz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 19:17:57 by khafaouz          #+#    #+#             */
/*   Updated: 2026/12/13 19:17:58 by khafaouz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	ft_reverse_rotate(t_list **stack)
{
	t_list	*current;
	t_list	*previous;

	current = *stack;
	if (!current || !current->next)
		return ;
	while (current->next != NULL)
	{
		previous = current;
		current = current->next;
	}
	previous->next = NULL;
	current->next = *stack;
	*stack = current;
}

void	rra(t_stack *stack)
{
	ft_reverse_rotate(&stack->stack_a);
	printf("rra\n");
	stack->ops[RRA]++;
}

void	rrb(t_stack *stack)
{
	ft_reverse_rotate(&stack->stack_b);
	printf("rrb\n");
	stack->ops[RRB]++;
}

void	rrr(t_stack *stack)
{
	ft_reverse_rotate(&stack->stack_a);
	ft_reverse_rotate(&stack->stack_b);
	printf("rrr\n");
	stack->ops[RRR]++;
}
