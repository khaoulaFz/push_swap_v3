/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   indexation.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khaoulalinux <khaoulalinux@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 10:10:43 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/13 20:27:26 by khaoulalinu      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	count_smaller(t_list *list, int data)
{
	int	count;

	count = 0;
	while (list)
	{
		if (list->data < data)
			count++;
		list = list->next;
	}
	return (count);
}

void	indexation(t_list **list)
{
	t_list	*tmp;

	tmp = *list;
	while (tmp)
	{
		tmp->index = count_smaller(*list, tmp->data);
		tmp = tmp->next;
	}
}
