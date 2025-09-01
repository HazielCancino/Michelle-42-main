/* *************************************************** */
/*                                                     */
/*                                                     */
/*   checker.c                                         */
/*                                                     */
/*   By: Haziel_0_0_ <hazcancino@gmail.com>            */
/*                                                     */
/*   Created: 2023/12/12 20:21:00 by Haziel            */
/*   Updated: 2023/12/13 11:14:54 by Haziel            */
/*                                                     */
/* *************************************************** */

#include "minishell.h"

void	close_pipes(t_data data)
{
	int	i;

	i = 0;
	while (data.pipes[i])
	{
		close(data.pipes[i][0]);
		close(data.pipes[i][1]);
		i++;
	}
}

void	free_pipes(int **pipes)
{
	int	i;

	i = 0;
	while (pipes[i])
	{
		free(pipes[i]);
		i++;
	}
	free(pipes);
}

int	**create_pipes(int size)
{
	int	i;
	int	**pipes;

	pipes = ft_calloc(size + 1, sizeof(int *));
	if (!pipes)
		return (NULL);
	i = 0;
	while (i < size)
	{
		pipes[i] = ft_calloc(2, sizeof(int));
		if (!pipes[i])
			return (free_pipes(pipes), NULL);
		pipe(pipes[i]);
		i++;
	}
	return (pipes);
}
