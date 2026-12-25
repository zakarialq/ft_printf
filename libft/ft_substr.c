/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zalachqa <zalachqa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 15:44:39 by zalachqa          #+#    #+#             */
/*   Updated: 2026/11/15 16:51:06 by zalachqa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	slen;
	char	*subs;
	size_t	i;
	size_t	sublen;

	if (!s)
		return (NULL);
	slen = ft_strlen(s);
	if (start >= slen)
		sublen = 0;
	else if (len > slen - start)
		sublen = slen - start;
	else
		sublen = len;
	subs = malloc(sizeof(char) * sublen + 1);
	if (!subs)
		return (NULL);
	i = 0;
	while (i < sublen)
	{
		subs[i++] = s[start++];
	}
	subs[i] = '\0';
	return (subs);
}
