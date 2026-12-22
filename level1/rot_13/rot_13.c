/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rot_13.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 15:09:05 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/22 15:50:41 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(int argc, char **argv)
{
	char	*lowercase;
	char	*uppercase;
	char	*str;
	char	c;

	lowercase = "abcdefghijklmnopqrstuvwxyz";
	uppercase = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
	if (argc != 2)
	{
		write (1, "\n", 1);
		return (0);
	}
	str = argv[1];
	while (*str)
	{
		c = *str;
		if (c >= 'a' && c <= 'z')
			c = lowercase[(c - 'a' + 13) % 26];
		else if (c >= 'A' && c <= 'Z')
			c = uppercase[(c - 'A' + 13) % 26];
		write (1, &c, 1);
		str++;
	}
	write (1, "\n", 1);
	return (0);
}
