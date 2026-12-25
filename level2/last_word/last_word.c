/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   last_word.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 16:49:59 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/24 17:08:01 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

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
	int		word_size;
	char	*str;

	if (argc != 2)
	{
		write (1, "\n", 1);
		return (0);
	}
	word_size = 0;
	len = ft_strlen(argv[1]);
	str = argv[1];
	len--;
	while (len > 0 && str[len] == ' ')
		len--;
	while (len > 0 && str[len - 1] != ' ')
	{
		len--;
		word_size++;
	}
	while (str[len] && str[len] != ' ')
		write (1, &str[len++], 1);
	write (1, "\n", 1);
	return (0);
}
