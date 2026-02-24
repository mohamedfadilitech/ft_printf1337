/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfadili <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2021/11/25 10:10:57 by mfadili           #+#    #+#             */
/*   Updated: 2021/11/27 13:13:42 by mfadili          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libftprintf.h"

int	ft_sub_printf(char c, va_list args, int j)
{
	if (c == 'c')
		j = ft_putchar(va_arg(args, int));
	else if (c == 's')
		j = ft_putstr(va_arg(args, char *));
	else if (c == 'i' || c == 'd')
		j = ft_putnbr(va_arg(args, int));
	else if (c == 'u')
		j = ft_putnbr_u(va_arg(args, unsigned int));
	else if (c == 'x')
		j = ft_putnbr_x(va_arg(args, unsigned int));
	else if (c == 'X')
		j = ft_putnbrxx(va_arg(args, unsigned int));
	else if (c == 'p')
		j = ft_putnbr_ptr(va_arg(args, void *));
	else if (c == '%')
		j = ft_putchar(c);
	return (j);
}

int	ft_printf(const char *fmt, ...)
{
	va_list	args;
	int		i;
	int		j;

	i = 0;
	j = 0;
	va_start(args, fmt);
	while (fmt[i] != '\0')
	{
		if (fmt[i] == '%' && fmt[i + 1] == '\0')
			return (0);
		if (fmt[i] == '%')
		{
				i++;
				j = j + ft_sub_printf(fmt[i], args, j);
		}
		else
			j = j + ft_putchar(fmt[i]);
		i++;
	}
	va_end(args);
	return (j);
}
