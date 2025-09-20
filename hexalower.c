/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   hexalower.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalamarn <jalamarn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 13:27:55 by jalamarn          #+#    #+#             */
/*   Updated: 2025/09/13 12:10:32 by jalamarn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>
// #include <unistd.h>
#include "ft_printf.h"

int	hexalower(unsigned int nb)
{
	char	c[9];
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
//  int main()
//  {
//      hexalower(-20000);
//  }