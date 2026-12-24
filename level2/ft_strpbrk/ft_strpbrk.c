/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strpbrk.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 13:55:42 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/24 14:28:53 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>
#include <string.h>

char	*ft_strpbrk(const char *s, const char *accept)
{
	const char	*tmp;

	while (*s)
	{
		tmp = accept;
		while (*tmp)
		{
			if (*s == *tmp)
				return ((char *)s);
			tmp++;
		}
		s++;
	}
	return (NULL);
}

int	main(void)
{
	printf("%s\n%s\n", ft_strpbrk("hello world", "o"),
		strpbrk("hello world", "o"));
	return (0);
}
