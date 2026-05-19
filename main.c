/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cprost <cprost@student.42Belgium.de>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/13 10:25:41 by cprost            #+#    #+#             */
/*   Updated: 2026/05/19 15:36:46 by cprost           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int main(void)
{
	int				mine = 0;
	int				libc = 0;
	char			c = '@';
	char			*s = NULL;
	void			*ptr = (void*)-1;
	int			x = (int)9223372036854775807LL;
	int			X = 190000;
	unsigned int	u = (unsigned int)9223372036854775807LL;
	int			d = 0;
	int			i = -190000;
	
	// char			*a = " 42 is awesome ";
	
	// printf("u >>> %i\n", u);
	
	mine = ft_printf("mine: perc.>	%%\n");
	libc = printf("libc: perc.>	%%\n");
	printf("%i / %i\n\n", mine, libc);

	mine = ft_printf("mine: c	>	%c\n", c);
	libc = printf("libc: c	>	%c\n", c);
	printf("%i / %i\n\n", mine, libc);

	mine = ft_printf("mine: s	>	%s\n", s);
	libc = printf("libc: s	>	%s\n", s);
	printf("%i / %i\n\n", mine, libc);

	mine = ft_printf("mine: p	>	%p\n", ptr);
	libc = printf("libc: p	>	%p\n", ptr);
	printf("%i / %i\n\n", mine, libc);

	mine = ft_printf("mine: x	>	%x\n", x);
	libc = printf("libc: x	>	%x\n", x);
	printf("%i / %i\n\n", mine, libc);

	mine = ft_printf("mine: X	>	%X\n", X);
	libc = printf("libc: X	>	%X\n", X);
	printf("%i / %i\n\n", mine, libc);

	mine = ft_printf("mine: u	>	%u\n", u);
	libc = printf("libc: u	>	%u\n", u);
	printf("%i / %i\n\n", mine, libc);

	mine = ft_printf("mine: d	>	%d\n", d);
	libc = printf("libc: d	>	%d\n", d);
	printf("%i / %i\n\n", mine, libc);
	
	mine = ft_printf("mine: i	>	%i\n", i);
	libc = printf("libc: i	>	%i\n", i);
	printf("%i / %i\n\n", mine, libc);
	return (0);
}
