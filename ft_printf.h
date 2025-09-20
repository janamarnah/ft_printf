/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalamarn <jalamarn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 12:49:12 by jalamarn          #+#    #+#             */
/*   Updated: 2025/09/13 12:23:21 by jalamarn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
//# include <stdio.h>
# include <stdarg.h>

int				ft_putchar(char c);
int				ft_putstr(char *str);
int				ft_putnbr(int nb);
int				ft_printf(const char *format, ...);
unsigned int	ft_putunsignednbr(unsigned int nb);
int				hexalower(unsigned int nb);
int				hexaupper(unsigned int nb);
int				ft_putptr(unsigned long p);

#endif