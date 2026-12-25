/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printunsigned.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zalachqa <zalachqa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 21:56:38 by zalachqa          #+#    #+#             */
/*   Updated: 2026/12/01 18:28:03 by zalachqa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printunsigned(unsigned int n)
{
	int	len;

	len = 0;
	if (n <= 9)
	{
		len += ft_printchar(n + '0');
		if (len < 0)
			return (-1);
	}
	else if (n > 9)
	{
		len += ft_printunsigned(n / 10);
		if (len < 0)
			return (-1);
		if (ft_printchar((n % 10) + '0') < 0)
			return (-1);
		len += 1;
	}
	return (len);
}
