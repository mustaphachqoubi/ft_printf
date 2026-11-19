/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_hex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muchqoub <muchqoub@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 09:48:34 by muchqoub          #+#    #+#             */
/*   Updated: 2026/11/19 13:48:39 by muchqoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"
#include <stdio.h>

static int	helper(int hex, char format)
{
	char	c;

	if (hex > 9)
	{
		if (format == 'x')
			c = 'a' + (hex - 10);
		else
			c = 'A' + (hex - 10);
	}
	else
		c = hex + '0';
	return (write(1, &c, 1));
}

int	ft_print_hex(unsigned long number, char format)
{
	int	count;
	int	hex;
	int	num;

	num = 0;
	hex = 0;
	count = 0;
	if (number == 0)
	{
		count += write(1, "0", 1);
		return (count);
	}
	else
	{
		hex = number % 16;
		if (number >= 16)
		{
			num = ft_print_hex(number / 16, format);
			if (num == ERR)
				return (ERR);
		}
	}
	count += helper(hex, format);
	count += num;
	return (count);
}
