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

char	*get_export_var_name(char *cmd)
{
	char	*name;
	char	*addr;

	addr = ft_strchr(cmd, '+');
	if (!addr)
		addr = ft_strchr(cmd, '=');
	name = ft_substr(cmd, 0, addr - cmd);
	return (name);
}

static int	append(char *name, char *value, t_env *curr)
{
	char	*tmp;

	free(name);
	tmp = curr->value;
	curr->value = ft_strjoin(curr->value, value);
	free(tmp);
	free(value);
	if (!curr->value)
		return (-1);
	return (0);
}

static int	handle_empty_list(char *name, char *value, t_env **env)
{
	*env = add_env_node(*env, name, value);
	if (!*env)
		return (-1);
	return (0);
}

int	append_var_value(char *name, char *value, t_env **env)
{
	t_env	*curr;

	if (!*env)
		return (handle_empty_list(name, value, env));
	curr = *env;
	while (curr)
	{
		if (!ft_strcmp(curr->name, name))
			return (append(name, value, curr));
		else if (curr->next == NULL)
		{
			*env = add_env_node(*env, name, value);
			if (!*env)
				return (-1);
			return (0);
		}
		if (!*env)
			return (-1);
		curr = curr->next;
	}
	return (1);
}
