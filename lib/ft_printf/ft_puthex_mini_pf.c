/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex_mini_pf.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zaakrab <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/24 16:00:12 by zaakrab           #+#    #+#             */
/*   Updated: 2024/11/24 18:18:48 by zaakrab          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_puthex_mini_pf(unsigned long nb, size_t *counter)
{
	if (nb >= 16)
		ft_puthex_mini_pf((nb / 16), counter);
	ft_putchar_pf((HEXMINI[nb % 16]), counter);
}
