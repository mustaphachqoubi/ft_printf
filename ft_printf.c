/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muchqoub <muchqoub@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 11:50:12 by muchqoub          #+#    #+#             */
/*   Updated: 2026/11/19 14:14:08 by muchqoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdio.h>

static int	ft_print_conversion(va_list args, char format)
{
	if (format == 'c')
		return (ft_print_char(va_arg(args, int)));
	else if (format == 's')
		return (ft_print_str(va_arg(args, char *)));
	else if (format == 'p')
		return (ft_print_ptr(va_arg(args, void *)));
	else if (format == 'd' || format == 'i')
		return (ft_print_number(va_arg(args, int)));
	else if (format == 'x' || format == 'X')
		return (ft_print_hex(va_arg(args, unsigned int), format));
	else if (format == '%')
		return (ft_print_char('%'));
	return (0);
}

static int	ft_print_which(va_list args, const char *format, int count)
{
	int	i;
	int	num;

	i = 0;
	while (format[i])
	{
		if (format[i] == '%')
			num = ft_print_conversion(args, format[++i]);
		else
			num = ft_print_char(format[i]);
		if (num == ERR)
			return (ERR);
		count += num;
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
//
// int	main(void)
// {
// 	int	x;
//
// 	ft_printf("mine: \n");
// 	x = ft_printf("%d", -10);
// 	printf("\n%d\n", x);
// 	printf("\n#####\n");
// 	printf("original: \n");
// 	x = printf("%d", -10);
// 	printf("\n%d\n", x);
// }
