/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muchqoub <muchqoub@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 11:50:12 by muchqoub          #+#    #+#             */
/*   Updated: 2026/11/17 14:46:28 by muchqoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdio.h>

static int	ft_print_conversion(char format)
{
	return (write(1, &format, 1));
}

static int	ft_print_which(va_list args, const char *format, int count)
{
	int	i;
	int	j;

	j = 0;
	i = 0;
	while (format[i])
	{
		if (*format == '%')
		{
			format++;
			while (CONVERSIONS[j])
			{
				if (CONVERSIONS[j] == format[i])
					return (ft_print_conversion(format[i]));
				j++;
			}
		}
		else
			count += ft_print_char(format[i++]);
	}
	return (count);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		count;

	count = 0;
	if (format == NULL)
		return (ERR);
	va_start(args, format);
	count += ft_print_which(args, format, count);
	va_end(args);
	return (count);
}

int	main(void)
{
	int	n;

	n = printf("%d");
	printf("%d", n);
}
