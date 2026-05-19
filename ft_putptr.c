/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: davgonca <davgonca@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/11 17:07:07 by davgonca          #+#    #+#             */
/*   Updated: 2026/05/12 17:15:04 by davgonca         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_hexptr(unsigned long n)
{
	char	*hex;
	int		count;

	count = 0;
	hex = "0123456789abcdef";
	if (n >= 16)
		count += ft_hexptr((n / 16));
	count += ft_putchar(hex[n % 16]);
	return (count);
}

int	ft_putptr(void *v)
{
	int				count;
	unsigned long	s;

	count = 0;
	if (!v)
		return (ft_putstr("(nil)"));
	s = (unsigned long)v;
	count += write(1, "0x", 2);
	count += ft_hexptr(s);
	return (count);
}
