/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printf.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalamarn <jalamarn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 12:48:43 by jalamarn          #+#    #+#             */
/*   Updated: 2025/09/10 14:44:14 by jalamarn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	read1(char s, va_list args)
{
	int	c;

	c = 0;
	if (s == 'c')
		c += ft_putchar(va_arg(args, int));
	else if (s == 's')
		c += ft_putstr(va_arg(args, char *));
	else if (s == 'd' || s == 'i')
		c += ft_putnbr(va_arg(args, int));
	else if (s == 'u')
		c += ft_putunsignednbr(va_arg(args, unsigned int));
	else if (s == 'x')
		c += hexalower(va_arg(args, unsigned int));
	else if (s == 'X')
		c += hexaupper(va_arg(args, unsigned int));
	else if (s == '%')
		c += ft_putchar('%');
	else if (s == 'p')
		c += ft_putptr(va_arg(args, unsigned long));
	return (c);
}

int	ft_printf(const char *format, ...)
{
	int		i;
	int		count;
	va_list	args;

	count = 0;
	i = 0;
	if (!format)
		return (-1);
	va_start(args, format);
	while (format[i])
	{
		if (format[i] == '%' && format[i + 1])
		{
			count += read1(format[i + 1], args);
			i++;
		}
		else
			count += write (1, &format[i], 1);
		i++;
	}
	va_end(args);
	return (count);
}
