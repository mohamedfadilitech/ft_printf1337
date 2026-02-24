/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_u.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfadili <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2021/11/25 11:26:37 by mfadili           #+#    #+#             */
/*   Updated: 2021/11/27 11:29:27 by mfadili          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libftprintf.h"

int	ft_len2(unsigned int len)
{
	int	i;

	i = 0;
	if (len == 0)
		return (1);
	while (len > 0)
	{
		len /= 10;
		i++;
	}
	return (i);
}

int	ft_putnbr_u(unsigned int n)
{
	int				len;
	unsigned int	s;

	len = 0;
	s = n;
	len = ft_len2(s);
	if (n < 10)
		ft_putchar(n + '0');
	if (n >= 10)
	{
		ft_putnbr(n / 10);
		ft_putchar(n % 10 + '0');
	}
	return (len);
}
