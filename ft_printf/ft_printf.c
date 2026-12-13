/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khafaouz <khafaouz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 15:50:40 by khafaouz          #+#    #+#             */
/*   Updated: 2026/11/08 16:10:13 by khafaouz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

// putchar function
int	ft_putchar_count(int c)
{
	write(1, &c, 1);
	return (1);
}

// str length
int	ft_strlen(char *s)
{
	int	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

// putstr function
int	ft_putstr(char *str)
{
	int	i;

	i = 0;
	if (!str)
	{
		write(1, "(null)", 6);
		return (6);
	}
	while (str[i])
	{
		write(1, &str[i], 1);
		i++;
	}
	return (i);
}

// putnbr function
int	ft_putnbr(int nbr)
{
	long	n;
	int		count;

	n = nbr;
	count = 0;
	if (n < 0)
	{
		count += ft_putchar_count('-');
		n = -n;
	}
	if (n > 9)
		count += ft_putnbr(n / 10);
	count += ft_putchar_count(n % 10 + '0');
	return (count);
}

// putnbr_base function
int	ft_putnbr_base(unsigned long long nbr, char *base)
{
	int				count;
	int				base_len;

	count = 0;
	base_len = ft_strlen(base);
	if (nbr >= (unsigned long long)base_len)
		count += ft_putnbr_base(nbr / base_len, base);
	count += ft_putchar_count(base[nbr % base_len]);
	return (count);
}
