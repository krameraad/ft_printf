/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekramer <ekramer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 16:13:15 by ekramer           #+#    #+#             */
/*   Updated: 2025/11/05 14:33:26 by ekramer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include "libft/libft.h"
# include <stdarg.h>
# include <unistd.h>

# define UPPERCASE 1
# define LOWERCASE 0

/* Write a character.
@param c Character to write.
@return Whether a character was written (always `1`). */
int	ft_putc_n(int c);

/* Write a string.
@param s String to write.
@return Number of characters written. */
int	ft_puts_n(char *s);

/* Write a number as an int.
@param n Number to write.
@return Number of characters written. */
int	ft_putnbr_n(int n);

/* Write a number as an unsigned int.
@param n Number to write.
@return Number of characters written. */
int	ft_putunbr_n(unsigned int n);

/* Write a number as a hexadecimal value.
@param n Number to write.
@param lettercase Whether to write in upper- or lowercase.
@return Number of characters written. */
int	ft_puthex_n(unsigned long long n, char lettercase);

/* Write a pointer as a hexadecimal value.
@param n Pointer to write.
@return Number of characters written. */
int	ft_putptr_n(unsigned long long n);

/* Formats input using various options and writes to `stdout`. */
int	ft_printf(const char *s, ...);

#endif