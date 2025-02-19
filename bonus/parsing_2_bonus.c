/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_2_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: judescha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 03:04:42 by judescha          #+#    #+#             */
/*   Updated: 2025/01/21 03:33:41 by judescha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

char	*append(char *str, char *arg)
{
	char	*tmp;

	tmp = ft_strjoin(str, " ");
	free(str);
	str = ft_strjoin(tmp, arg);
	free(tmp);
	return (str);
}

bool	is_empty(char *av)
{
	int		i;
	bool	empty;

	i = 0;
	empty = true;
	while (av[i])
	{
		if (av[i] != ' ' && av[i] != '\0' && av[i] != '\n')
			empty = false;
		i++;
	}
	return (empty);
}

char	*get_string(char **av, int ac)
{
	int		i;
	char	*f_str;

	i = 2;
	if (is_empty(av[1]) == true)
		av[1][0] = 'l';
	f_str = ft_strdup(av[1]);
	while (i < ac)
	{
		if (is_empty(av[i]) == true)
			av[i][0] = 'l';
		f_str = append(f_str, av[i]);
		i++;
	}
	return (f_str);
}

bool	check_num(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if ((!(ft_isdigit(str[i]))) && str[i] != ' ' && str[i] != '+'
			&& str[i] != '-')
			return (false);
		if ((str[i] == '-' || str[i] == '+') && (str[i + 1] == '-' || str[i
					+ 1] == '+' || str[i + 1] == ' ' || str[i + 1] == '\0'))
			return (false);
		if (ft_isdigit(str[i]) && (str[i + 1] == '-' || str[i + 1] == '+'))
			return (false);
		i++;
	}
	return (true);
}

size_t	count_word(char const *s, char c)
{
	size_t	i;
	size_t	in_word;
	size_t	words;

	i = 0;
	in_word = 0;
	words = 0;
	while (s[i])
	{
		if (s[i] != c)
		{
			if (in_word == 0)
			{
				words++;
				in_word = 1;
			}
		}
		else
		{
			if (s[i] == c)
				in_word = 0;
		}
		i++;
	}
	return (words);
}
