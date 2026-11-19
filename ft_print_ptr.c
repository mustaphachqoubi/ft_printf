/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_ptr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muchqoub <muchqoub@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 13:37:29 by muchqoub          #+#    #+#             */
/*   Updated: 2026/11/19 17:30:00 by muchqoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_ptr(void *p)
{
	int	count;
	int	num;

	num = 0;
	count = 0;
	if (p == NULL)
		return (ft_print_str("(nil)"));
	num = ft_print_str("0x");
	if (num == ERR)
		return (ERR);
	count += num;
	num = ft_print_hex((unsigned long)p, 'x');
	if (num == ERR)
		return (ERR);
	count += num;
	return (count);
}
