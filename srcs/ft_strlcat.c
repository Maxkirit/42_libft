/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mturgeon <maxime.p.turgeon@gmail.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/12 16:12:23 by mturgeon          #+#    #+#             */
/*   Updated: 2025/09/16 12:59:41 by mturgeon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

//dst_len is calculated where it is to allow a no crash return when dstsize = 0
size_t	ft_strlcat(char *dst, const char *src, size_t dstsize)
{
	size_t	dst_len;
	size_t	src_len;
	size_t	i;
	size_t	j;

	src_len = (size_t) ft_strlen(src);
	if (dstsize == 0)
		return (src_len);
	dst_len = (size_t) ft_strlen(dst);
	i = 0;
	j = 0;
	while (dst[i])
		i++;
	while (src[j] && i < dstsize - 1)
	{
		dst[i] = src[j];
		i++;
		j++;
	}
	dst[i] = '\0';
	if (dstsize <= dst_len)
		return (dstsize + src_len);
	return (dst_len + src_len);
}
/*
int main(void)
{
	char dest[100] = { 'a', ' ', 'b'};
	char control[100] = { 'a', ' ', 'b'};
	char *test = " this is a test"; //15 characters
	
	size_t myrtn = ft_strlcat(NULL, test, 0);
	size_t stdrtn = strlcat(NULL, test, 0);

	printf("theirs: %s, return: %lu\n  mine: %s, return: %lu\n",
			control, stdrtn, dest, myrtn);

}*/