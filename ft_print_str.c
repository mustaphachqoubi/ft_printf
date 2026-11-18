/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_str.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muchqoub <muchqoub@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 13:39:56 by muchqoub          #+#    #+#             */
/*   Updated: 2026/11/18 18:50:38 by muchqoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_str(char *str)
{
	int	i;
	int	count;
	int	num;

	count = 0;
	i = 0;
	if (!str)
		str = "(null)";
	while (str[i])
	{
		num = ft_print_char(str[i]);
		if (num == ERR)
			return (ERR);
		count += num;
		i++;
	}
	return (count);
}
