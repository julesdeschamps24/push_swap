/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_3_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: judescha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 03:07:08 by judescha          #+#    #+#             */
/*   Updated: 2025/01/20 21:43:38 by judescha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

char	**get_array(char *str)
{
	char	**parsed;

	parsed = ft_split(str, ' ');
	return (parsed);
}

bool	check_overflow(char *arg)
{
	int		i;
	int		j;
	char	*max;
	bool	valid;

	max = "+2147483647";
	i = 0;
	if (arg[0] == '+')
		j = 0;
	else
		j = 1;
	valid = true;
	while (arg[i])
	{
		if (arg[i] > max[j])
			valid = false;
		if (arg[i] < max[j])
			break ;
		i++;
		j++;
	}
	return (valid);
}

bool	check_underflow(char *arg)
{
	int		i;
	char	*min;
	bool	valid;

	min = "-2147483648";
	valid = true;
	i = 0;
	while (arg[i])
	{
		if (arg[i] > min[i])
			valid = false;
		if (arg[i] < min[i])
			break ;
		i++;
	}
	return (valid);
}

char	*del_zero(char *arg)
{
	int		i;
	char	tmp[32];
	char	*tmp2;

	i = 0;
	ft_bzero(tmp, 32);
	if ((arg[0] == '-' || arg[0] == '+') && arg[1] == '0')
	{
		i = 1;
		if (arg[0] == '-')
			tmp[0] = '-';
		if (arg[0] == '+')
			tmp[0] = '+';
	}
	while (arg[i] == '0' && arg[i + 1] != '\0')
	{
		if (arg[i] != '0')
			break ;
		i++;
	}
	tmp2 = ft_strjoin(tmp, &arg[i]);
	free(arg);
	return (tmp2);
}

char	*check_zero(char *arg)
{
	if ((arg[0] == '-' || arg[0] == '+') && arg[1] == '0' && arg[2] == '\0')
	{
		free(arg);
		arg = ft_strdup("0");
	}
	return (arg);
}
