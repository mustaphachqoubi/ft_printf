/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muchqoub <muchqoub@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 11:50:50 by muchqoub          #+#    #+#             */
/*   Updated: 2026/11/17 13:19:02 by muchqoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H
# include <stdarg.h>
# include <stdlib.h>
# include <unistd.h>

# define CONVERSIONS "cspdiuxX%"
# define ERR -1

int	ft_printf(const char *format, ...);

int	ft_print_char(char c);

#endif
