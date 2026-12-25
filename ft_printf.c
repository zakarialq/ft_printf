/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zalachqa <zalachqa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 22:08:52 by zalachqa          #+#    #+#             */
/*   Updated: 2026/12/05 08:03:24 by zalachqa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	define_arg_type(va_list *args, char c)
{
	if (c == 'c')
		return (ft_printchar(va_arg(*args, int)));
	else if (c == 'd' || c == 'i')
		return (ft_printnbr(va_arg(*args, int)));
	else if (c == 's')
		return (ft_printstr(va_arg(*args, char *)));
	else if (c == 'u')
		return (ft_printunsigned(va_arg(*args, unsigned int)));
	else if (c == 'x' || c == 'X')
		return (ft_printhex(va_arg(*args, unsigned int), c));
	else if (c == 'p')
		return (ft_printptr(va_arg(*args, void *)));
	else if (c == '%')
		return (ft_printchar('%'));
	else if (ft_printchar('%') < 0 || ft_printchar(c) < 0)
		return (-1);
	return (2);
}

static int	helper_for_norm(const char *f, va_list *args)
{
	int	i;
	int	count;
	int	ret;

	i = 0;
	count = 0;
	while (f[i])
	{
		if (f[i] == '%' && f[i + 1])
			ret = define_arg_type(args, f[++i]);
		else if (f[i] != '%')
			ret = ft_printchar(f[i]);
		else
			ret = -1;
		if (ret < 0)
			return (-1);
		count += ret;
		i++;
	}
	return (count);
}

int	ft_printf(const char *f, ...)
{
	va_list	args;
	int		count;

	if (!f)
		return (-1);
	va_start(args, f);
	count = helper_for_norm(f, &args);
	va_end(args);
	return (count);
}
