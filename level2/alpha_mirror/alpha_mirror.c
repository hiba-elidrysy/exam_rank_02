/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   alpha_mirror.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 16:11:58 by hel-idry          #+#    #+#             */
<<<<<<< HEAD
/*   Updated: 2026/12/23 14:16:35 by hel-idry         ###   ########.fr       */
=======
/*   Updated: 2026/12/24 14:28:44 by hel-idry         ###   ########.fr       */
>>>>>>> b2aace72cbde03d8d608b4a8baee44e21e4086fd
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(int argc, char **argv)
{
	char	*str;
	char	c;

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
			c = 25 - c + (2 * 'a');
		else if (c >= 'A' && c <= 'Z')
			c = 25 - c + (2 * 'A');
		write(1, &c, 1);
		str++;
	}
	write(1, "\n", 1);
	return (0);
}
