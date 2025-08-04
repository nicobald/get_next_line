/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbaldes <nbaldes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/01 14:43:09 by nbaldes           #+#    #+#             */
/*   Updated: 2025/05/01 15:08:27 by nbaldes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

int	ft_strlen(const char *str)
{
	int	i;

	i = 0;
	if (str)
	{
		while (str[i])
			i++;
	}
	return (i);
}

char	*ft_strdup(char *str)
{
	int		i;
	int		lenght;
	char	*result;

	lenght = ft_strlen(str);
	result = malloc(lenght + 1);
	if (!str)
		return (NULL);
	if (!result)
		return (NULL);
	i = -1;
	while (str[++i])
		result[i] = str[i];
	result[i] = '\0';
	return (result);
}

char	*ft_strjoin(const char *s1, const char *s2)
{
	char	*result;
	int		i;
	int		j;

	i = -1;
	j = -1;
	if (!s1)
		s1 = "";
	if (!s2)
		s2 = "";
	result = malloc((ft_strlen(s1) + ft_strlen(s2)) + 1);
	if (!result)
		return (NULL);
	while (s1[++i])
		result[i] = s1[i];
	while (s2[++j])
		result[i + j] = s2[j];
	result[i + j] = '\0';
	return (result);
}

char	*ft_strchr(const char *s, int a)
{
	int	i;

	i = 0;
	if (a > 256)
		a = a % 256;
	if (!a)
		return ((char *)s + ft_strlen((char *)s));
	if (!s)
		return (NULL);
	while (s[i])
	{
		if (s[i] == a)
			return ((char *)&s[i]);
		i++;
	}
	return (NULL);
}
