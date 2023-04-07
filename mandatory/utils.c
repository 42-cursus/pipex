/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cllovio <cllovio@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/29 14:26:12 by cllovio           #+#    #+#             */
/*   Updated: 2023/04/05 09:20:07 by cllovio          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

void	init_structure(t_pipex *pipex)
{
	pipex->path = NULL;
	pipex->cmd = NULL;
	pipex->infile_fd = 0;
	pipex->outfile_fd = 0;
}

void	*ft_free_tab(char **tab)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (tab[j])
		j++;
	while (i < j)
	{
		free(tab[i]);
		i++;
	}
	free(tab);
	return (NULL);
}

void	close_fd(t_pipex *pipex)
{
	if (pipex->end[0] > 0)
		close(pipex->end[0]);
	if (pipex->end[1] > 0)
		close(pipex->end[1]);
	if (pipex->infile_fd > 0)
		close(pipex->infile_fd);
	if (pipex->outfile_fd > 0)
		close(pipex->outfile_fd);
}
