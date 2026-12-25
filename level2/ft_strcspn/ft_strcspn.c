/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcspn.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 13:18:58 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/24 13:48:22 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>
#include <string.h>

size_t	ft_strcspn(const char *s, const char *reject)
{
	size_t		len;
	const char	*tmp;

	len = 0;
	while (*s)
	{
		tmp = reject;
		while (*tmp)
		{
			if (*s == *tmp)
				return (len);
			tmp++;
		}
		len++;
		s++;
	}
	return (len);
}

int	main(void)
{
	printf("%zu %zu\n", ft_strcspn("hello world", " "),
		strcspn("hello world", " "));
	return (0);
}
