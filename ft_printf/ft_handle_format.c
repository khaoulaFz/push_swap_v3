/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_handle_format.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khafaouz <khafaouz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 16:36:14 by khafaouz          #+#    #+#             */
/*   Updated: 2026/11/09 13:42:00 by khafaouz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putptr(void *ptr)
{
	char				*hex;
	unsigned long long	ptr_cpy;
	int					count;

	hex = "0123456789abcdef";
	if (!ptr)
	{
		write(1, "(nil)", 5);
		return (5);
	}
	ptr_cpy = (unsigned long long)ptr;
	count = 2;
	write(1, "0x", 2);
	count += ft_putnbr_base(ptr_cpy, hex);
	return (count);
}

int	handle_format(va_list args, char specifier)
{
	if (specifier == 'c')
		return (ft_putchar_count(va_arg(args, int)));
	else if (specifier == 's')
		return (ft_putstr(va_arg(args, char *)));
	else if (specifier == 'd' || specifier == 'i')
		return (ft_putnbr(va_arg(args, int)));
	else if (specifier == 'u')
		return (ft_putnbr_base(va_arg(args, unsigned int),
				"0123456789"));
	else if (specifier == 'x')
		return (ft_putnbr_base(va_arg(args, unsigned int),
				"0123456789abcdef"));
	else if (specifier == 'X')
		return (ft_putnbr_base(va_arg(args, unsigned int),
				"0123456789ABCDEF"));
	else if (specifier == 'p')
		return (ft_putptr(va_arg(args, void *)));
	else if (specifier == '%')
		return (ft_putchar_count('%'));
	return (0);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		count;

	count = 0;
	va_start(args, format);
	while (*format)
	{
		if (*format == '%' && *(format + 1))
		{
			format++;
			count += handle_format(args, *format);
		}
		else if (*format != '%')
			count += ft_putchar_count(*format);
		format++;
	}
	va_end(args);
	return (count);
}
