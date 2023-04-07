/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dup_fd.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cllovio <cllovio@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/04/07 13:53:03 by cllovio           #+#    #+#             */
/*   Updated: 2023/04/07 13:56:37 by cllovio          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

int	duplicate_fd(int infile_to_be, int outfile_to_be)
{
	if (dup2(infile_to_be, STDIN_FILENO) == -1)
		return (1);	
	if (dup2(outfile_to_be, STDOUT_FILENO) == -1)
		return (1);
}