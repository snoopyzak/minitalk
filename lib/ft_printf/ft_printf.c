/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zaakrab <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/24 18:18:20 by zaakrab           #+#    #+#             */
/*   Updated: 2024/11/24 18:20:04 by zaakrab          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_format(va_list hh, char *str, size_t *counter)
{
	if (*str == 'c')
		ft_putchar_pf(va_arg(hh, int), counter);
	else if (*str == 's')
		ft_putstr_pf(va_arg(hh, char *), counter);
	else if (*str == 'd' || *str == 'i')
		ft_putnbr_pf(va_arg(hh, int), counter);
	else if (*str == 'u')
		ft_putuint_pf(va_arg(hh, unsigned int), counter);
	else if (*str == 'x')
		ft_puthex_mini_pf(va_arg(hh, unsigned int), counter);
	else if (*str == 'X')
		ft_puthex_maj_pf(va_arg(hh, unsigned int), counter);
	else if (*str == 'p')
		ft_putptr_pf(va_arg(hh, void *), counter);
	else if (*str == '%')
		ft_putchar_pf(*str, counter);
}

int	ft_printf(const char *str, ...)
{
	va_list	hh;
	size_t	counter;

	if (!str)
		return (-1);
	counter = 0;
	va_start(hh, str);
	while (*str)
	{
		if (*str == '%')
		{
			str++;
			if (!*str)
				break ;
			ft_format(hh, (char *)str, &counter);
		}
		else
			ft_putchar_pf(*str, &counter);
		str++;
	}
	va_end(hh);
	return (counter);
}
