/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mturgeon <maxime.p.turgeon@gmail.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/12 16:13:21 by mturgeon          #+#    #+#             */
/*   Updated: 2025/09/15 17:20:11 by mturgeon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int		i;
	size_t	count;

	i = 0;
	count = 0;
	while (s[i])
	{
		if (s[i] == c)
			count = (size_t) i;
		i++;
	}
	if (c == '\0')
		return ((char *) &s[i]);
	if (count == 0 && s[0] != c)
		return (NULL);
	return ((char *) &s[count]);
}
/*
int main(void)
{
	char *test = "this is a test";
	int c = '?';

    printf("haystack: %s\n, needle: %c\n, result: %s\n",
         test, c, ft_strrchr(test, c));
}*/