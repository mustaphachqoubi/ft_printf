/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muchqoub <muchqoub@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 11:50:12 by muchqoub          #+#    #+#             */
/*   Updated: 2026/11/18 12:21:05 by muchqoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdio.h>

static int	ft_print_conversion(va_list args, char format)
{
}

static int	ft_print_which(va_list args, const char *format, int count)
{
	int	i;
	int	err;

	i = 0;
	while (format[i])
	{
		if (format[i] == '%')
			err = ft_print_conversion(format[++i]);
		else
			err = ft_print_char(format[i]);
		if (err == ERR)
			return (ERR);
		count += err;
		i++;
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
	int	x;

	x = ft_printf("hello% fdfd");
	printf("%d", x);
}
