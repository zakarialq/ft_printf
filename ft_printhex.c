/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printhex.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zalachqa <zalachqa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 20:13:48 by zalachqa          #+#    #+#             */
/*   Updated: 2026/12/01 18:27:49 by zalachqa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printhex(unsigned int n, char f)
{
	char	*h;
	int		count;
	int		len;

	if (f == 'x')
		h = "0123456789abcdef";
	else if (f == 'X')
		h = "0123456789ABCDEF";
	else
		return (-1);
	count = 0;
	if (n >= 16)
	{
		count += ft_printhex(n / 16, f);
		if (count < 0)
			return (-1);
	}
	len = ft_printchar(h[n % 16]);
	if (len < 0)
		return (-1);
	return (count + len);
}
