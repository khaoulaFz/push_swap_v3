/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khafaouz <khafaouz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 13:47:39 by khafaouz          #+#    #+#             */
/*   Updated: 2026/11/08 15:44:51 by khafaouz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>

int		ft_printf(const char *format, ...);
int		handle_format(va_list args, char specifier);
int		ft_putchar_count(int c);
int		ft_strlen(char *s);
int		ft_putstr(char *str);
int		ft_putnbr(int nbr);
int		ft_putnbr_base(unsigned long long nbr, char *base);
int		ft_putptr(void *ptr);

#endif
