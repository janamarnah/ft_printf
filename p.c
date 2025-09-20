/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   p.c                                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalamarn <jalamarn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/07 12:55:35 by jalamarn          #+#    #+#             */
/*   Updated: 2025/09/13 12:10:14 by jalamarn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	hexalowerp(unsigned long nb)
{
	char	c[16];
	int		i;
	int		count;
	int		j;

	i = 0;
	count = 0;
	if (nb == 0)
		return (write(1, "0", 1));
	while (nb)
	{
		j = nb % 16;
		if (j >= 0 && j <= 9)
			c[i++] = j + '0';
		else
			c[i++] = j - 10 + 'a';
		nb /= 16;
	}
	while (--i >= 0)
		count += write(1, &c[i], 1);
	return (count);
}

int	ft_putptr(unsigned long p)
{
	if (p == 0)
		return (write(1, "(nil)", 5));
	else
	{
		write(1, "0x", 2);
		return (hexalowerp(p) + 2);
	}
}
