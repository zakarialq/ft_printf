/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zalachqa <zalachqa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 22:38:20 by zalachqa          #+#    #+#             */
/*   Updated: 2026/12/01 18:27:12 by zalachqa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include "libft/libft.h"
# include <stdarg.h>
# include <unistd.h>

int	ft_printchar(char c);
int	ft_printstr(char *s);
int	ft_printnbr(int n);
int	ft_printf(const char *f, ...);
int	ft_printhex(unsigned int n, char f);
int	ft_printunsigned(unsigned int n);
int	ft_printptr(void *p);

#endif