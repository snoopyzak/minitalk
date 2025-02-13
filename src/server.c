/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   server.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zaakrab <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/09 15:42:24 by zaakrab           #+#    #+#             */
/*   Updated: 2025/02/09 15:42:25 by zaakrab          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk.h"

void	signal_handler(int signum)
{
	static int				bit = -1;
	static unsigned char	c;

	if (bit < 0)
		bit = 7;
	if (signum == SIGUSR1)
		c |= (1 << bit);
	bit--;
	if (bit < 0)
	{
		ft_putchar_fd(c, 1);
		c = 0;
	}
}

void	config_signals(void)
{
	struct sigaction	sa_newsig;

	sa_newsig.sa_handler = &signal_handler;
	sa_newsig.sa_flags = 0;
	if (sigaction(SIGUSR1, &sa_newsig, NULL) == -1)
		ft_printf("Failed to change SIGUSR1's behavior");
	if (sigaction(SIGUSR2, &sa_newsig, NULL) == -1)
		ft_printf("Failed to change SIGUSR2's behavior");
}

int	main(void)
{
	ft_printf("Server pid = %d\n", getpid());
	while (1)
		config_signals();
	return (EXIT_SUCCESS);
}
