/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_number.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muchqoub <muchqoub@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 15:38:46 by muchqoub          #+#    #+#             */
/*   Updated: 2026/11/19 14:23:06 by muchqoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_number(long number)
{
	char	digit;
	int		count;

	count = 0;
	if (number == -2147483648)
	{
		count += write(1, "-2147483648", 11);
		return (count);
	}
	if (number < 0)
	{
		count += write(1, "-", 1);
		number = -number;
	}
	if (number >= 10)
		count += ft_print_number(number / 10);
	digit = (number % 10) + '0';
	count += write(1, &digit, 1);
	return (count);
}
