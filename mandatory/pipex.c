/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipex.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cllovio <cllovio@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/10 12:22:00 by cllovio           #+#    #+#             */
/*   Updated: 2023/04/05 13:58:37 by cllovio          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

void	child_process_1(t_pipex *pipex, char **av, char **env)
{	
	char	**cmd_tab;
	char	*path;

	if (dup2(pipex->end[1], STDOUT_FILENO) == -1)
	{
		close_fd(pipex);
		perror("\033[31mError\033[00m");
		ft_free_tab(pipex->path);
		exit(1);
	}
	if (dup2(pipex->infile_fd, STDIN_FILENO) == -1)
	{
		close_fd(pipex);
		perror("\033[31mError\033[00m");
		ft_free_tab(pipex->path);
		exit(1);
	}
	close_fd(pipex);
	cmd_tab = ft_split(av[2], ' ');
	path = get_cmd(pipex, cmd_tab[0]);
	execve(path, cmd_tab, env);
	exit(1);
}

void	child_process_2(t_pipex *pipex, char **av, char **env)
{
	char	**cmd_tab;
	char	*path;

	if (dup2(pipex->end[0], STDIN_FILENO) == -1)
	{
		perror("\033[31mError\033[00m");
		close_fd(pipex);
		ft_free_tab(pipex->path);
		exit(1);
	}
	if (dup2(pipex->outfile_fd, STDOUT_FILENO) == -1)
	{
		perror("\033[31mError\033[00m");
		close_fd(pipex);
		ft_free_tab(pipex->path);
		exit(1);
	}
	close_fd(pipex);
	cmd_tab = ft_split(av[3], ' ');
	path = get_cmd(pipex, cmd_tab[0]);
	execve(path, cmd_tab, env);
	exit(1);
}

void	pipex_function(char **av, t_pipex *pipex, char **env)
{
	int		status;
	pid_t	child_1;
	pid_t	child_2;

	if (pipe(pipex->end) == -1)
		exit(1);
	child_1 = fork();
	if (child_1 < 0)
	{
		perror("\033[31mError\033[00m");
		close_fd(pipex);
		ft_free_tab(pipex->path);
		exit(1);
	}
	if (child_1 == 0)
		child_process_1(pipex, av, env);
	child_2 = fork();
	if (child_2 < 0)
	{
		perror("\033[31mError\033[00m");
		close_fd(pipex);
		ft_free_tab(pipex->path);
		exit(1);
	}
	if (child_2 == 0)
		child_process_2(pipex, av, env);
	close_fd(pipex);
	waitpid(child_1, &status, 0);
	waitpid(child_2, &status, 0);
	ft_free_tab(pipex->path);
}

int	main(int ac, char **av, char **env)
{
	t_pipex	pipex;

	init_structure(&pipex);
	if (ac == 5)
	{
		if (parsing(&pipex, av, env) == 1)
			return (perror("\033[31mError\033[00m"), 1);
		pipex_function(av, &pipex, env);
	}
	else
		return (ft_putstr_fd(RED"Wrong number of argument\n"END, 2), 1);
	return (0);
}
