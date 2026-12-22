/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_print.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 15:03:16 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/22 15:49:41 by hel-idry         ###   ########.fr       */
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
	int		len;
	char	*str;

	if (argc != 2)
	{
		write (1, "\n", 1);
		return (0);
	}
	len = ft_strlen(argv[1]);
	str = argv[1];
	while (len > 0)
		write (1, &str[(len--) - 1], 1);
	write (1, "\n", 1);
	return (0);
}
