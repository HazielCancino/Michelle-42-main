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
#include <unistd.h>

static int	update_env(t_env **env, char *old_pwd)
{
	if (!static_cwd(UPDATE))
		return (free(old_pwd), 1);
	if (set_var(env, ft_strdup("OLDPWD"), old_pwd))
		return (1);
	if (set_var(env, ft_strdup("PWD"), getcwd(NULL, 0)))
		return (1);
	return (0);
}

static int	no_args(char **cmd, t_env **env, char *old_pwd)
{
	if (!cmd[1])
	{
		if (chdir(get_var_value(*env, "HOME")) == -1)
			return (free(old_pwd), perror(""), 1);
		if (update_env(env, old_pwd))
			return (1);
		return (0);
	}
	return (-1);
}

int	ft_cd(char **cmd, t_env **env)
{
	char	*old_pwd;
	int		res;

	if (split_size(cmd) > 2)
		return (ft_putstr_fd("cd: too many arguments\n", 2), 1);
	old_pwd = getcwd(NULL, 0);
	if (!old_pwd)
		return (1);
	res = no_args(cmd, env, old_pwd);
	if (res != -1)
		return (res);
	if (chdir(cmd[1]) == -1)
		return (free(old_pwd), perror(""), 1);
	if (update_env(env, old_pwd))
		return (1);
	return (0);
}
