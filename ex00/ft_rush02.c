/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rush02.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moel-haj <moel-haj@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/15 22:20:09 by moel-haj          #+#    #+#             */
/*   Updated: 2025/02/15 22:59:13 by moel-haj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft.h"
#include <fcntl.h>
#include <stdlib.h>
#include <unistd.h>

char	*ft_getnb(int f)
{
	int		i;
	char	c[1];
	char	*str;

	str = malloc(sizeof(char) * 2048);
	if (!str)
		exit(1);
	i = 0;
	read(f, c, 1);
	while (c[0] == '\n')
		read(f, c, 1);
	while (c[0] >= '0' && c[0] <= '9')
	{
		str[i] = c[0];
		read(f, c, 1);
		i++;
	}
	str[i] = '\0';
	return (str);
}

char	*ft_getvalue(int f, char *c)
{
	int		i;
	char	*str;

	str = malloc(sizeof(char) * 2048);
	if (!str)
		exit(1);
	i = 0;
	while (c[0] != '\n')
	{
		str[i] = c[0];
		read(f, c, 1);
		i++;
	}
	str[i] = '\0';
	return (str);
}

t_list	*process(char *file)
{
	int		i;
	int		f;
	char	c[1];
	t_list	*tab;
	char	*tmp;

	tab = malloc(sizeof(t_list) * 64);
	f = open(file, O_RDONLY);
	if (f == -1 || (!tab))
		exit(1);
	i = 0;
	while (i < 32)
	{
		tab[i].nb = ft_atoull(ft_getnb(f));
		read(f, c, 1);
		while (c[0] == ' ')
			read(f, c, 1);
		tmp = ft_getvalue(f, c);
		tab[i].val = ft_strdup(tmp);
		free(tmp);
		i++;
	}
	close(f);
	return (tab);
}
