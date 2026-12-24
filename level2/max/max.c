/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   max.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 17:09:17 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/24 17:51:36 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

int	max(int *tab, unsigned int len)
{
	int	max;
	int	i;

	if (!tab || !len)
		return (0);
	i = 1;
	max = tab[0];
	while (i < len)
	{
		if (tab[i] > max)
			max = tab[i];
		i++;
	}
	return (max);
}

int	main(void)
{
	int	*tab;

	tab = malloc(sizeof(int) * 10);
	if (!tab)
		return (1);
	tab[0] = 8;
	tab[1] = 6;
	tab[2] = 7;
	tab[3] = 20;
	tab[4] = 0;
	tab[5] = 4;
	tab[6] = 6;
	tab[7] = 0;
	tab[8] = 3;
	tab[9] = 22;
	printf("max : %d\n", max(tab, 10));
	free(tab);
	return (0);
}
