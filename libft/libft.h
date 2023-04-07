/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cllovio <cllovio@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/10 09:29:38 by cllovio           #+#    #+#             */
/*   Updated: 2023/03/31 13:25:09 by cllovio          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFT_H
# define LIBFT_H

/* ---- LIBRAIRIE ----*/
# include <stdarg.h>
# include <unistd.h>
# include <stdlib.h>

/* ---- FT_PRINTF ---- */
/* 	ft_check_args.c	*/
void		ft_check_args(char format, va_list args, int *count);

/*	ft_print_char.c	*/
void		ft_putchar(int c, int *count);
void		ft_putstr(char *s, int *count);

/*	ft_print_nbr.c	*/
void		ft_putnbr(int n, int *count);
void		ft_putnbr_base(unsigned long nbr, unsigned long size, \
			char *base, int *count);

/*	ft_printf.c	*/
int			ft_printf(const char *format, ...);

/* ---- LIBFT ---- */
char		**ft_split(char const *s, char c);
int			ft_strncmp(const char *s1, const char *s2, size_t n);
void		ft_putstr_fd(char *s, int fd);
void		ft_putchar_fd(char c, int fd);
char		*ft_substr(char const *s, unsigned int start, size_t len);
char		*ft_strdup(const char *s1);
size_t		ft_strlen(const char *s);
char		*ft_strjoin(char const *s1, char const *s2);
void		*ft_free(char **tab, int j);
void		ft_putendl_fd(char *s, int fd);

#endif
