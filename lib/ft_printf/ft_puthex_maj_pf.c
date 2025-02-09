/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex_maj_pf.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zaakrab <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/24 16:00:01 by zaakrab           #+#    #+#             */
/*   Updated: 2024/11/24 18:18:40 by zaakrab          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_puthex_maj_pf(unsigned long nb, size_t *counter)
{
	if (nb >= 16)
		ft_puthex_maj_pf((nb / 16), counter);
	ft_putchar_pf((HEXMAJ[nb % 16]), counter);
}
