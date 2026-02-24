/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_ptr.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfadili <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2021/11/25 15:29:35 by mfadili           #+#    #+#             */
/*   Updated: 2021/11/27 13:04:42 by mfadili          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libftprintf.h"

int	ft_lenptr(unsigned long long n)
{
	int	i;

	i = 0;
	while (n > 0)
	{
		n /= 16;
		i++;
	}
	return (i);
}

void	ft_void(unsigned long long n)
{
	if (n < 10)
		ft_putchar(n + '0');
	else if (n >= 10 && n <= 15)
	{
		ft_putchar (n + 87);
	}
	else if (n >= 16)
	{
		ft_void(n / 16);
		ft_void(n % 16);
	}
}

int	ft_putnbr_ptr(void *ptr)
{
	unsigned long long	n;
	unsigned long long	num;
	int					len;

	if (!ptr)
	{
		ft_putstr("0x0");
		return (3);
	}
	n = (unsigned long long)ptr;
	num = n;
	len = ft_lenptr(num);
	ft_putchar('0');
	ft_putchar('x');
	ft_void(n);
	return (len + 2);
}
