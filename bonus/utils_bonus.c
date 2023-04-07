/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_bonus.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cllovio <cllovio@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/04/05 11:00:39 by cllovio           #+#    #+#             */
/*   Updated: 2023/04/07 11:37:02 by cllovio          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex_bonus.h"

void	init_structure_bonus(t_pipex *pipex_b)
{
	pipex_b->path = NULL;
	pipex_b->cmd = NULL;
	pipex_b->infile_fd = 0;
	pipex_b->outfile_fd = 0;
}