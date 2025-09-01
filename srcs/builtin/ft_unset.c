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

static void	find_var_name(char *name, t_env **env)
{
	t_env	*curr;
	t_env	*tmp;

	curr = *env;
	if (curr && !ft_strcmp(curr->name, name))
	{
		*env = curr->next;
		free(curr->name);
		free(curr->value);
		free(curr);
		return ;
	}
	while (curr)
	{
		if (curr->next && !ft_strcmp(curr->next->name, name))
		{
			tmp = curr->next;
			curr->next = curr->next->next;
			free(tmp->name);
			free(tmp->value);
			free(tmp);
			return ;
		}
		curr = curr->next;
	}
}

int	ft_unset(char **cmd, t_env **env)
{
	int	i;

	i = 1;
	while (cmd[i])
	{
		find_var_name(cmd[i], env);
		i++;
	}
	return (0);
}
