/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_x.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfadili <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2021/11/25 13:20:54 by mfadili           #+#    #+#             */
/*   Updated: 2021/11/27 12:40:42 by mfadili          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libftprintf.h"

int	ft_lenhex(unsigned int n)
{
	int	i;

	i = 0;
	if (n == 0)
		return (1);
	while (n > 0)
	{
		n /= 16;
		i++;
	}
	return (i);
}

int	ft_putnbr_x(unsigned int n)
{
	unsigned int	num;
	int				len;

	num = n;
	len = ft_lenhex(num);
	if (n < 10)
		ft_putchar(n + '0');
	if (n >= 10 && n <= 15)
		ft_putchar(n + 87);
	if (n >= 16)
	{
		ft_putnbr_x(n / 16);
		ft_putnbr_x(n % 16);
	}
	return (len);
}
