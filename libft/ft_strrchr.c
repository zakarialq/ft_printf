/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zalachqa <zalachqa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/23 17:14:33 by zalachqa          #+#    #+#             */
/*   Updated: 2026/11/15 16:01:36 by zalachqa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	char	x;
	int		len;

	x = (char)c;
	len = (ft_strlen(s));
	if (x == '\0')
		return ((char *)&s[len]);
	while (len >= 0)
	{
		if (x == s[len])
		{
			return ((char *)&s[len]);
		}
		len--;
	}
	return (NULL);
}
