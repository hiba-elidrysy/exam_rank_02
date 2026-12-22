/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotone.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 15:46:20 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/22 15:50:51 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(int argc, char **argv)
{
	char	*str;
	char	c;

	if (argc != 2)
	{
		write(1, "\n", 1);
		return (0);
	}
	str = argv[1];
	while (*str)
	{
		c = *str;
		if (c >= 'a' && c <= 'z')
			c = (c - 'a' + 1) % 26 + 'a';
		else if (c >= 'A' && c <= 'Z')
			c = (c - 'A' + 1) % 26 + 'A';
		write(1, &c, 1);
		str++;
	}
	write(1, "\n", 1);
	return (0);
}
