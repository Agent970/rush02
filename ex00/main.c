/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moel-haj <moel-haj@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/15 21:27:30 by moel-haj          #+#    #+#             */
/*   Updated: 2025/02/16 12:08:20 by moel-haj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft.h"
#include <fcntl.h>
#include <stdlib.h>
#include <unistd.h>

unsigned long long int	gettens(unsigned long long int nb)
{
	if (nb >= 90)
		return (90);
	else if (nb >= 80)
		return (80);
	else if (nb >= 70)
		return (70);
	else if (nb >= 60)
		return (60);
	else if (nb >= 50)
		return (50);
	else if (nb >= 40)
		return (40);
	else if (nb >= 30)
		return (30);
	else if (nb >= 20)
		return (20);
	else if (nb <= 20)
		return (nb);
	else
		return (0);
}

unsigned long long int	gettousand(unsigned long long int nb)
{
	if (nb >= 1000000000)
		return (1000000000);
	else if (nb >= 1000000)
		return (1000000);
	else if (nb >= 1000)
		return (1000);
	else if (nb >= 100)
		return (100);
	else
		return (gettens(nb));
}

void	ft_print(unsigned long long int n, t_list *tab, int *first)
{
	int						i;
	unsigned long long int	tousand;

	i = 0;
	tousand = gettousand(n);
	if (tousand >= 100)
		ft_print(n / tousand, tab, first);
	if (*first == 0)
		write(1, " ", 1);
	*first = 0;
	while (tab[i].nb != tousand)
		i++;
	ft_putstr(tab[i].val);
	if (tousand != 0 && n % tousand != 0)
		ft_print(n % tousand, tab, first);
}

int	main(int argc, char **argv)
{
	t_list	*tab;
	int		*first;
	int		addr_first;

	addr_first = 1;
	first = &addr_first;
	if (argc > 3 || argc < 2)
	{
		write(1, "Error\n", 6);
		return (0);
	}
	if (argc == 2)
	{
		if (ft_atoull(argv[1]) < 0)
		{
			write(1, "Error\n", 6);
			return (0);
		}
		tab = process("numbers.dict");
		ft_print(ft_atoull(argv[1]), tab, first);
	}
	return (0);
}
