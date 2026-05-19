/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: davgonca <davgonca@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/11 14:17:19 by davgonca          #+#    #+#             */
/*   Updated: 2026/05/14 15:15:24 by davgonca         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_check(const char *str, va_list var, int i)
{
	if (str[i] == 'c')
		return (ft_putchar(va_arg(var, int)));
	else if (str[i] == 's')
		return (ft_putstr(va_arg(var, char *)));
	else if (str[i] == 'd' || str[i] == 'i')
		return (ft_putnbr(va_arg(var, int)));
	else if (str[i] == 'u')
		return (ft_uputnbr(va_arg(var, unsigned int)));
	else if (str[i] == 'x' || str[i] == 'X')
		return (ft_puthex(va_arg(var, unsigned long), str[i]));
	else if (str[i] == 'p')
		return (ft_putptr(va_arg(var, void *)));
	else
		return (0);
}

int	ft_printf(const char *str, ...)
{
	va_list	var;
	int		i;
	int		count;

	count = 0;
	i = 0;
	va_start(var, str);
	while (str[i])
	{
		if (str[i] != '%')
			count += ft_putchar(str[i]);
		else if (str[i] == '%')
		{
			i++;
			if (str[i] == '%')
				count += ft_putchar('%');
			else
				count += ft_check(str, var, i);
		}
		i++;
	}
	va_end(var);
	return (count);
}
