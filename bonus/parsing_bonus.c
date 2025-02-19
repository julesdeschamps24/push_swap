/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: judescha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/15 17:26:55 by judescha          #+#    #+#             */
/*   Updated: 2025/01/21 02:16:46 by judescha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	free_parsed(t_parsing *args)
{
	int	i;

	i = 0;
	while (i <= args->words)
		free(args->parsed[i++]);
	free(args->parsed);
}

bool	same_nb(t_parsing *arg)
{
	int	i;
	int	j;
	int	occ;

	i = 0;
	while (i < arg->words)
	{
		j = 0;
		occ = 0;
		while (j < arg->words)
		{
			arg->parsed[i] = check_zero(arg->parsed[i]);
			if (ft_strncmp(arg->parsed[i], arg->parsed[j], 11) == 0)
				occ++;
			if (occ > 1)
				return (false);
			j++;
		}
		i++;
	}
	return (true);
}

bool	check_arg(t_parsing *arg)
{
	int		i;
	bool	valid;

	i = 0;
	valid = true;
	while (i < arg->words)
	{
		if (arg->parsed[i][0] == '0' || arg->parsed[i][0] == '-'
			|| arg->parsed[i][0] == '+')
			arg->parsed[i] = del_zero(arg->parsed[i]);
		if (arg->parsed[i][0] == '-' && ft_strlen(arg->parsed[i]) == 11)
			valid = check_underflow(arg->parsed[i]);
		else if ((ft_strlen(arg->parsed[i]) == 11 && arg->parsed[i][0] == '+')
			|| ft_strlen(arg->parsed[i]) == 10)
			valid = check_overflow(arg->parsed[i]);
		else if (ft_strlen(arg->parsed[i]) > 10)
			valid = false;
		if (valid == false)
			break ;
		i++;
	}
	if (valid == true)
		valid = same_nb(arg);
	return (valid);
}

t_parsing	*parsing(char **av, int ac)
{
	char		*av_str;
	t_parsing	*args;

	args = (t_parsing *)malloc(sizeof(t_parsing) * 1);
	if (!args)
		return (NULL);
	av_str = get_string(av, ac);
	args->words = count_word(av_str, ' ');
	if (check_num(av_str))
	{
		args->parsed = get_array(av_str);
		if (check_arg(args) == false)
			args->valid = 1;
		else
			args->valid = 2;
	}
	else
		args->valid = 0;
	if (!(check_num(av_str)) || args->valid == 1 || args->valid == 0)
		write(2, "Error\n", 6);
	free(av_str);
	return (args);
}
