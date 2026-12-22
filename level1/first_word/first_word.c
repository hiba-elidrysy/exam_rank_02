/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   first_word.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 17:10:48 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/21 17:51:03 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putstr(const char *str)
{
	if (*str == '\0')
	{
		write(1, "\n", 1);
		return ;
	}
	while (*str != '\0' && *str != ' ')
		write (1, str++, 1);
}

void	extract_word(const char *str)
{
	while (str && *str == ' ')
		str++;
	ft_putstr(str);
}

int	main(int argc, char **argv)
{
	if (argc != 2)
	{
		write(1, "\n", 1);
		return (0);
	}
	extract_word(argv[1]);
	return (0);
}
