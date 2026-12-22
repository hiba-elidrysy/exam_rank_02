/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   search_and_replace.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 15:53:16 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/22 16:00:39 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_strlen(char *str)
{
	int	count;

	count = 0;
	while (str && str[count])
		count++;
	return (count);
}

int	main(int argc, char **argv)
{
	char	*str;
	char	c;

	if (argc != 4 || ft_strlen(argv[2]) != 1 || ft_strlen(argv[3]) != 1)
	{
		write (1, "\n", 1);
		return (0);
	}
	str = argv[1];
	while (*str)
	{
		c = *str;
		if (c == *argv[2])
			c = *argv[3];
		write (1, &c, 1);
		str++;
	}
	write (1, "\n", 1);
	return (0);
}
