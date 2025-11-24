/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_utils_n.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekramer <ekramer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 12:34:08 by ekramer           #+#    #+#             */
/*   Updated: 2025/11/05 14:32:43 by ekramer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_n(int n)
{
	int		count;

	count = 0;
	if (n == -2147483648)
		return (ft_puts_n("-2147483648"));
	if (n < 0)
	{
		count += ft_putc_n('-');
		n *= -1;
	}
	if (n < 10)
		return (count + ft_putc_n(n + '0'));
	count += ft_putnbr_n(n / 10);
	count += ft_putnbr_n(n % 10);
	return (count);
}

int	ft_putunbr_n(unsigned int n)
{
	int		count;

	count = 0;
	if (n < 10)
		return (ft_putc_n(n + '0'));
	count += ft_putunbr_n(n / 10);
	count += ft_putunbr_n(n % 10);
	return (count);
}

int	ft_puthex_n(unsigned long long n, char lettercase)
{
	int		count;

	count = 0;
	if (n < 16)
	{
		if (n < 10)
			return (ft_putc_n(n + '0'));
		if (lettercase == UPPERCASE)
			return (ft_putc_n(n - 10 + 'A'));
		return (ft_putc_n(n - 10 + 'a'));
	}
	count += ft_puthex_n(n / 16, lettercase);
	count += ft_puthex_n(n % 16, lettercase);
	return (count);
}

int	ft_putptr_n(unsigned long long n)
{
	if (n == 0)
		return (ft_puts_n("(nil)"));
	return (ft_puts_n("0x") + ft_puthex_n(n, LOWERCASE));
}
