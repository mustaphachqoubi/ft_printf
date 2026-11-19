/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_number.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muchqoub <muchqoub@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 15:38:46 by muchqoub          #+#    #+#             */
/*   Updated: 2026/11/19 17:07:59 by muchqoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_number(long number)
{
	char	digit;
	int		count;
	int		num;

	num = 0;
	count = 0;
	if (number < 0)
	{
		if (write(1, "-", 1) == ERR)
			return (ERR);
		count++;
		number = -number;
	}
	if (number >= 10)
	{
		num = ft_print_number(number / 10);
		if (num == ERR)
			return (ERR);
		count += num;
	}
	digit = (number % 10) + '0';
	num = write(1, &digit, 1);
	if (num == ERR)
		return (ERR);
	return (count + 1);
}
