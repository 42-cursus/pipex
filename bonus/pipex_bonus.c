/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipex_bonus.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cllovio <cllovio@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/04/05 10:10:24 by cllovio           #+#    #+#             */
/*   Updated: 2023/04/07 13:51:33 by cllovio          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex_bonus.h"

void	pipex_function_bonus(int ac, char **av, char **env, t_pipex *pipex_b)
{
	int process_nbr;
	int	i;

	(void)av;
	(void)env;
	process_nbr = ac - 3;
	if (dup2(pipex_b->infile_fd, STDIN_FILENO) == -1)
	{
		perror("\033[31mError\033[00m");
		//ft_free_tab(pipex_b->path);
		exit(1);
	}
	if (dup2(pipex_b->outfile_fd, STDOUT_FILENO) == -1)
	{
		perror("\033[31mError\033[00m");
		//ft_free_tab(pipex_b->path);
		exit(1);
	}
	close(pipex_b->infile_fd);
	close(pipex_b->outfile_fd);
	
	i = 0;
	while (i < process_nbr)
		i++;
}

int	main(int ac, char **av, char **env)
{
	t_pipex	pipex_b;
	
	(void)av;
	(void)env;
	init_structure_bonus(&pipex_b);
	if (ac >= 5)
	{
		if (parsing_bonus(&pipex_b, ac, av, env) == -1)
			return (perror("\033[31mError\033[00m"), 1);
		pipex_function_bonus(ac, av, env, &pipex_b);
	}
	else
		printf("pas assex d'arg");
	return (0);
}