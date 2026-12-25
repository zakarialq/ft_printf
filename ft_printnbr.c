/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printnbr.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zalachqa <zalachqa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 00:59:26 by zalachqa          #+#    #+#             */
/*   Updated: 2026/12/01 18:27:52 by zalachqa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printnbr(int n)
{
	int		len;
	char	*s;

	s = ft_itoa(n);
	if (!s)
		return (-1);
	ft_putnbr_fd(n, 1);
	len = ft_strlen(s);
	free(s);
	return (len);
}
