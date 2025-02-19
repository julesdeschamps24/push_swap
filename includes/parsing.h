/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: judescha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 17:50:10 by judescha          #+#    #+#             */
/*   Updated: 2025/01/20 20:19:07 by judescha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PARSING_H
# define PARSING_H

# include "libft.h"
# include <stdbool.h>
# include <unistd.h>

typedef struct s_parsing
{
	char	**parsed;
	int		words;
	int		valid;
}			t_parsing;

char		*ft_append(char *str, char *arg);
bool		is_empty(char *av);
char		*get_string(char **av, int ac);
bool		check_num(char *str);
size_t		count_word(char const *s, char c);
char		**get_array(char *str);
bool		check_overflow(char *arg);
bool		check_underflow(char *arg);
char		*del_zero(char *arg);
char		*check_zero(char *arg);
void		free_parsed(t_parsing *args);
bool		same_nb(t_parsing *arg);
bool		check_arg(t_parsing *arg);
t_parsing	*parsing(char **av, int ac);

#endif
