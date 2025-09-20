/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   hexaupper.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalamarn <jalamarn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/06 14:11:35 by jalamarn          #+#    #+#             */
/*   Updated: 2025/09/13 12:10:26 by jalamarn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	hexaupper(unsigned int nb)
{
	char	c[9];
	int		j;
	int		i;
	int		count;

	i = 0;
	count = 0;
	if (nb == 0)
		return (write(1, "0", 1));
	while (nb)
	{
		j = nb % 16;
		if (j <= 9 && j >= 0)
			c[i++] = (j + '0');
		else
			c[i++] = (j - 10 + 'A');
		nb /= 16;
	}
	while (--i >= 0)
		count += write(1, &c[i], 1);
	return (count);
}
// int main()
// {
//     hexaupper(255);
// }