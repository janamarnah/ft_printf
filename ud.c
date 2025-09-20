/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ud.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalamarn <jalamarn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/06 13:01:47 by jalamarn          #+#    #+#             */
/*   Updated: 2025/09/07 14:09:27 by jalamarn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>
#include "ft_printf.h"

unsigned int	ft_putunsignednbr(unsigned int nb)
{
	unsigned char		c;
	unsigned int		count;

	count = 0;
	if (nb >= 10)
	{
		count += ft_putnbr(nb / 10);
		c = (nb % 10) + '0';
		count += write (1, &c, 1);
	}
	else
	{
		c = nb + '0';
		count += write(1, &c, 1);
	}
	return (count);
}
