/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khaoulalinux <khaoulalinux@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 20:03:22 by khafaouz          #+#    #+#             */
/*   Updated: 2026/12/13 21:51:12 by khaoulalinu      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int total_chunks(t_stack *stack)
{
    int size;
    int chunks;

    size = list_size(stack->stack_a);
    chunks = 1;
    while(chunks * chunks <= size)
    {
        chunks++;
    }
    if (size % chunks != 0)
        chunks++;
    return (chunks);
}
int calculate_chunk_size(t_stack *stack)
{
    int chunks;
    int chunk_size;
    int size;

    size = list_size(stack->stack_a); 
    chunks = total_chunks(stack);
    chunk_size = (size / chunks);
    if(size % chunks != 0)
        chunk_size++; 
    return (chunk_size);
}

void    medium_sort(t_stack *stack)
{
    t_list *current;
    int chunk_size;
    int k;
    int start;
    int end;
    int chunks;


    chunks = total_chunks(stack);
    chunk_size = calculate_chunk_size(stack);
    start = 0;
    while(chunks > 0)
    {
        k = 0;
        current = stack->stack_a;
        end = start + chunk_size - 1;
        while(k < chunk_size && current != NULL)
        {
            if(current->index >= start &&  current->index <= end)
            {
                pb(stack);
            }
            else
                ra(stack);
            k++;
            
        }
        start = end + 1;
        chunks--;
    }
    while(stack->stack_b != NULL)
    {
        pa(stack);
    }
    simple_sort(stack);
    // simple_sort(stack);
}