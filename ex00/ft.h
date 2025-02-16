/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft.h                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moel-haj <moel-haj@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/15 22:49:45 by moel-haj          #+#    #+#             */
/*   Updated: 2025/02/15 22:57:25 by moel-haj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_H
# define FT_H

typedef struct s_list
{
	unsigned long long int	nb;
	char					*val;
}							t_list;
unsigned long long int		ft_atoull(const char *str);
char						*ft_strdup(char *src);
void						ft_putstr(char *str);
char						*ft_getnb(int f);
char						*ft_getvalue(int f, char *c);
t_list						*process(char *file);

#endif
