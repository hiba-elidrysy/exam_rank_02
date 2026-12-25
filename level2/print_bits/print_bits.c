/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_bits.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 17:52:45 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/24 18:26:23 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	print_bits(unsigned char octet)
{
	int	rem;
	int	i;

	i = 0;
	while (i < 8)
	{
		while (octet > 0)
		{
			rem = octet % 2;
			octet /= 2;
			i++;
		}
	}
}