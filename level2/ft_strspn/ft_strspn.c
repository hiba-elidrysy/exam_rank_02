/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strspn.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 13:18:58 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/24 14:27:35 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>
#include <string.h>

size_t	ft_strspn(const char *s, const char *accept)
{
	size_t		len;
	const char	*tmp;

	len = 0;
	while (*s)
	{
		tmp = accept;
		while (*tmp && *s != *tmp)
			tmp++;
		if (!(*tmp))
			return (len);
		len++;
		s++;
	}
	return (len);
}

int	main(void)
{
	printf("%zu %zu\n", ft_strspn("   hello", " ab"),
		strspn("   hello", " ab"));
	return (0);
}
