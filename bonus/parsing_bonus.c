/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cllovio <cllovio@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/04/05 10:33:11 by cllovio           #+#    #+#             */
/*   Updated: 2023/04/07 13:36:03 by cllovio          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex_bonus.h"

static int	check_files_bonus(t_pipex *pipex_b, char *infile, char *outfile);
static int	get_path_bonus(char **env, t_pipex *pipex);

int	parsing_bonus(t_pipex *pipex_b, int ac, char **av, char **env)
{
	(void)env;
	if (check_files_bonus(pipex_b, av[1], av[ac - 1]) == -1)
		return (-1);
	if (get_path_bonus(env, pipex_b) == -1)
		return (-1);
	return (0);
}

static int	check_files_bonus(t_pipex *pipex_b, char *infile, char *outfile)
{
	pipex_b->infile_fd = open(infile, O_RDONLY);
	if (pipex_b->infile_fd < 0)
		return (-1);
	pipex_b->outfile_fd = open(outfile, O_CREAT | O_WRONLY | O_TRUNC, 0644);
	if (pipex_b->outfile_fd < 0)
		return (-1);
	return (0);
}

static int	get_path_bonus(char **env, t_pipex *pipex_b)
{
	int		i;
	char	*env_path;

	i = 0;
	while (env[i])
	{
		if (ft_strncmp(env[i], "PATH=", 5) == 0)
		{
			env_path = env[i];
			break ;
		}
		i++;
	}
	env_path += 5;
	pipex_b->path = ft_split(env_path, ':');
	if (!(pipex_b->path))
		return (1);
	return (0);
}