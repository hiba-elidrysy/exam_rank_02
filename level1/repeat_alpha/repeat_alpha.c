/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   repeat_alpha.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 18:47:43 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/22 15:49:31 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	alpha_index(char c)
{
	if (c >= 'a' && c <= 'z')
		return (c - 'a' + 1);
	else if (c >= 'A' && c <= 'Z')
		return (c - 'A' + 1);
	return (1);
}

int	main(int argc, char **argv)
{
	int		i;
	int		count;
	char	*str;

	if (argc != 2)
	{
		write (1, "\n", 1);
		return (0);
	}
	str = argv[1];
	while (*str)
	{
		count = alpha_index(*str);
		i = 0;
		while (i < count)
		{
			write (1, str, 1);
			i++;
		}
		str++;
	}
	write (1, "\n", 1);
	return (0);
}
