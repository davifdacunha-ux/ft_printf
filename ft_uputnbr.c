/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_uputnbr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: davgonca <davgonca@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/11 16:18:03 by davgonca          #+#    #+#             */
/*   Updated: 2026/05/11 17:26:46 by davgonca         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_uputnbr(unsigned int n)
{
	unsigned long	num;
	int				count;

	count = 0;
	num = n;
	if (num >= 10)
		count += ft_putnbr((num / 10));
	count += ft_putchar((num % 10) + '0');
	return (count);
}
