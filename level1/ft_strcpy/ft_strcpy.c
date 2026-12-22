/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 18:16:43 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/21 18:38:23 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <unistd.h>

size_t	ft_strlen(const char *str)
{
	size_t	len;

	len = 0;
	while (str && *str)
	{
		len++;
		str++;
	}
	return (len);
}

char	*ft_strcpy(char *s1, char *s2)
{
	size_t	len;
	size_t	i;

	len = ft_strlen(s2);
	i = 0;
	while (i <= len)
		s1[i++] = *s2++;
	return (s1);
}

int	main(void)
{
	char	*s1;
	char	*s2;

	s2 = "hello";
	s1 = malloc (20);
	if (!s1)
		return (0);
	ft_strcpy(s1, s2);
	while (*s1)
		write (1, s1++, 1);
	return (0);
}
