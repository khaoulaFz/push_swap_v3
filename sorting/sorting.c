/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khaoulalinux <khaoulalinux@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 14:21:13 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/13 21:17:58 by khaoulalinu      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void    ft_sorting(t_stack *stack)
{
    if(stack->algo == ADAPTIVE || stack->algo == NO_FLAG)
        complex_sort(stack);
    else if (stack->algo == SIMPLE)
        simple_sort(stack);
    else if (stack->algo == MEDIUM)
        medium_sort(stack);
    else
        complex_sort(stack);
}