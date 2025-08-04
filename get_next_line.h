/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbaldes <nbaldes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/28 13:26:00 by nbaldes           #+#    #+#             */
/*   Updated: 2025/05/01 15:22:12 by nbaldes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 10
# endif 	

# include <fcntl.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

int			ft_strlen(const char *str);
char		*ft_strchr(const char *s, int a);
char		*ft_strdup(char *str);
char		*ft_strjoin(const char *s1, const char *s2);
char		*get_next_line(int fd);

#endif
