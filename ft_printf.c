/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekramer <ekramer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 16:12:02 by ekramer           #+#    #+#             */
/*   Updated: 2025/11/06 18:04:52 by ekramer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	convert(const char c, va_list args)
{
	if (c == 'c')
		return (ft_putc_n(va_arg(args, int)));
	if (c == 's')
		return (ft_puts_n(va_arg(args, char *)));
	if (c == 'p')
		return (ft_putptr_n(va_arg(args, unsigned long long)));
	if (c == 'd')
		return (ft_putnbr_n(va_arg(args, int)));
	if (c == 'i')
		return (ft_putnbr_n(va_arg(args, int)));
	if (c == 'u')
		return (ft_putunbr_n(va_arg(args, unsigned int)));
	if (c == 'x')
		return (ft_puthex_n(va_arg(args, unsigned int), LOWERCASE));
	if (c == 'X')
		return (ft_puthex_n(va_arg(args, unsigned int), UPPERCASE));
	if (c == '%')
		return (ft_putc_n('%'));
	return (ft_putc_n('%') + ft_putc_n(c));
}

int	ft_printf(const char *s, ...)
{
	va_list	args;
	int		i;
	int		count;

	if (s == NULL)
		return (-1);
	va_start(args, s);
	i = 0;
	count = 0;
	while (s[i] != '\0')
	{
		if (s[i] == '%')
		{
			if (s[i + 1] == '\0')
				return (-1);
			count += convert(s[i + 1], args);
			i += 2;
		}
		else
		{
			count += write(1, &s[i], 1);
			i++;
		}
	}
	return (va_end(args), count);
}
