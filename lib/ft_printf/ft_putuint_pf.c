/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putuint_pf.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zaakrab <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/24 16:01:05 by zaakrab           #+#    #+#             */
/*   Updated: 2024/11/24 16:01:07 by zaakrab          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putuint_pf(unsigned int nb, size_t *counter)
{
	if (nb > 9)
		ft_putnbr_pf((nb / 10), counter);
	ft_putchar_pf(('0' + nb % 10), counter);
}
