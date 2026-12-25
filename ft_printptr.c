/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printptr.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zalachqa <zalachqa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 20:13:42 by zalachqa          #+#    #+#             */
/*   Updated: 2026/12/01 18:27:56 by zalachqa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_hexa(unsigned long n)
{
	const char	*h;
	int			count;
	int			len;

	h = "0123456789abcdef";
	count = 0;
	len = 0;
	if (n >= 16)
	{
		count = ft_hexa(n / 16);
		if (count < 0)
			return (-1);
	}
	len = ft_printchar(h[n % 16]);
	if (len < 0)
		return (-1);
	return (count + len);
}

int	ft_printptr(void *p)
{
	unsigned long	adress;
	int				count;
	int				len;

	adress = (unsigned long)p;
	if (!adress)
		return (write(1, "(nil)", 5));
	count = write(1, "0x", 2);
	if (count != 2)
		return (-1);
	len = ft_hexa(adress);
	if (len < 0)
		return (-1);
	return (count + len);
}
