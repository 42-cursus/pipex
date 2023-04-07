/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipex.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cllovio <cllovio@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/10 11:25:43 by cllovio           #+#    #+#             */
/*   Updated: 2023/04/04 15:07:01 by cllovio          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PIPEX_H
# define PIPEX_H

/* ---- LIBRAIRIE ----*/

# include "libft.h"
# include <fcntl.h>
# include <sys/wait.h>
# include <errno.h>
# include <stdio.h>

# define END "\033[0m"
# define GREY "\033[1;30m"
# define RED "\033[1;31m"
# define GREEN "\033[1;32m"
# define YELLOW "\033[1;33m"
# define BLUE "\033[1;34m"
# define PURPLE "\033[1;35m"

# define END "\033[0m"
# define BOLD "\033[1m"
# define ITALIC "\033[3m"
# define UNDERLINE "\033[4m"
# define DEL_LINE "\033[2K\r" 

typedef struct s_pipex{
	char	**path;
	int		infile_fd;
	int		outfile_fd;
	int		end[2];
	char	*cmd;
}	t_pipex;

/* ---- parsing.c ----*/
int		parsing(t_pipex *pipex, char **av, char **env);
char	*get_cmd(t_pipex *pipex, char *cmd);

/* ---- utils.c ----*/
void	init_structure(t_pipex *pipex);
void	*ft_free_tab(char **tab);
void	execute_cmd(t_pipex *pipex, char *cmd, char **env);
void	close_fd(t_pipex *pipex);

#endif
