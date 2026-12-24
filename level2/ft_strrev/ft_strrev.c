/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrev.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 14:02:27 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/24 14:29:31 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int	ft_strlen(char *str)
{
	int	count;

	count = 0;
	while (str && str[count])
		count++;
	return (count);
}

char	*ft_strrev(char *str)
{
	int		len;
	int		i;
	int		j;
	char	c;

	len = ft_strlen(str);
	i = 0;
	j = len - 1;
	while (i < j)
	{
		c = str[i];
		str[i] = str[j];
		str[j] = c;
		i++;
		j--;
	}
	return (str);
}

int	main(void)
{
	char	*str;

	str = malloc(12);
	if (!str)
		return (1);
	strcpy(str, "hello world");
	printf("%s\n", str);
	str = ft_strrev(str);
	printf("%s\n", str);
	free(str);
	return (0);
}
