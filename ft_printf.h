/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muchqoub <muchqoub@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 11:50:50 by muchqoub          #+#    #+#             */
/*   Updated: 2026/11/19 16:10:03 by muchqoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H
# include <stdarg.h> // va_list, va_start, va_arg, va_end
# include <stddef.h> // NULL
# include <unistd.h> // write

# define ERR -1

int	ft_printf(const char *format, ...);
int	ft_print_char(char c);
int	ft_print_str(char *str);
int	ft_print_number(long number);
int	ft_print_hex(unsigned long number, char format);
int	ft_print_ptr(void *p);

#endif
