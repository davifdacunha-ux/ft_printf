/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: davgonca <davgonca@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/11 14:14:38 by davgonca          #+#    #+#             */
/*   Updated: 2026/05/14 15:15:03 by davgonca         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int	ft_putnbr(int n);
int	ft_putptr(void *v);
int	ft_putchar(char c);
int	ft_putstr(char *str);
int	ft_uputnbr(unsigned int n);
int	ft_printf(const char *str, ...);
int	ft_puthex(unsigned int n, char c);

#endif