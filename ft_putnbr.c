/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfadili <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2021/11/25 10:04:00 by mfadili           #+#    #+#             */
/*   Updated: 2021/11/27 13:02:29 by mfadili          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libftprintf.h"

int	ft_len(long len)
{
	int	i;

	i = 0;
	if (len == 0)
		return (1);
	else if (len < 0)
	{
		len *= -1;
		i = 1;
	}
	while (len > 0)
	{
		len /= 10;
		i++;
	}
	return (i);
}

int	ft_putnbr(int n)
{
	int		len;
	long	s;
	long	nbr;

	nbr = (long)n;
	s = nbr;
	len = ft_len(s);
	if (nbr < 0)
	{
		ft_putchar('-');
		nbr = -nbr;
	}
	if (nbr < 10)
		ft_putchar(nbr + '0');
	if (nbr >= 10)
	{
		ft_putnbr(nbr / 10);
		ft_putnbr(nbr % 10);
	}
	return (len);
}
