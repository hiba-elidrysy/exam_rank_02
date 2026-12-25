/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   camel_to_snake.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 16:44:12 by hel-idry          #+#    #+#             */
<<<<<<< HEAD
/*   Updated: 2026/12/23 14:16:11 by hel-idry         ###   ########.fr       */
=======
/*   Updated: 2026/12/22 18:23:38 by hel-idry         ###   ########.fr       */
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
		if (*str >= 'A' && *str <= 'Z')
		{
			c += 32;
			write (1, &c, 1);
		}
		else
			write (1, str, 1);
		if (*(str + 1) >= 'A' && *(str + 1) <= 'Z')
			write (1, "_", 1);
		str++;
	}
	write (1, "\n", 1);
	return (0);
}
