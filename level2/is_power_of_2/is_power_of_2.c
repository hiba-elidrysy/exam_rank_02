/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_power_of_2.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 14:30:29 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/24 14:42:44 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	is_power_of_2(unsigned int n)
{
	int	i;

	i = 2;
	if (n == 1)
		return (1);
	while (i < n)
		i *= 2;
	return (i == n);
}

int	main (void)
{
	printf("%d\n", is_power_of_2(64));
	return (0);
}