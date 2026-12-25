/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   do_op.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 12:58:02 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/23 14:17:40 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <limits.h>
#include <unistd.h>
#include <stdio.h>

int	ft_atoi(char *str, int *nbr)
{
	long	n;
	int		sign;

	n = 0;
	sign = 1;
	while (*str == ' ')
		str++;
	if (*str == '+' || *str == '-')
	{
		if (*str == '-')
			sign = -1;
		str++;
	}
	while (*str >= '0' && *str <= '9')
	{
		n = n * 10 + (*str - '0');
		str++;
	}
	n *= sign;
	if (n >= INT_MAX || n <= INT_MIN)
		return (0);
	*nbr = (int)n;
	return (1);
}

void	ft_putnbr(int nbr)
{
	int		rem;
	char	c;

	if (nbr < 0)
	{
		write (1, "-", 1);
		nbr *= -1;
	}
	if (nbr >= 10)
		ft_putnbr(nbr / 10);
	rem = nbr % 10;
	c = rem + '0';
	write (1, &c, 1);
}

int	ft_strlen(char *str)
{
	int	len;

	len = 0;
	while (str[len])
		len++;
	return (len);
}

int	valid_op(char *op)
{
	if (ft_strlen(op) != 1 || (*op != '-' && *op != '+' && *op != '/'
			&& *op != '*' && *op != '%'))
		return (0);
	return (1);
}

int	main(int argc, char **argv)
{
	int	nbr1;
	int	nbr2;
	int	result;

	if (argc != 4 || !ft_atoi(argv[1], &nbr1)
		|| !ft_atoi(argv[3], &nbr2) || !valid_op(argv[2]))
	{
		write (1, "\n", 1);
		return (0);
	}
	if (*argv[2] == '+')
		result = nbr1 + nbr2;
	else if (*argv[2] == '-')
		result = nbr1 - nbr2;
	else if (*argv[2] == '*')
		result = nbr1 * nbr2;
	else if (*argv[2] == '/')
		result = nbr1 / nbr2;
	else
		result = nbr1 % nbr2;
	ft_putnbr(result);
	write (1, "\n", 1);
	return (0);
}
