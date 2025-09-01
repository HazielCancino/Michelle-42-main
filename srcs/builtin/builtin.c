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

#include "libft.h"
#include "minishell.h"
#include <unistd.h>

int	builtin(char **cmd, t_env *env)
{
	if (!ft_strcmp(cmd[0], "echo"))
		return (ft_echo(cmd));
	if (!ft_strcmp(cmd[0], "env"))
		return (display_env(env));
	if (!ft_strcmp(cmd[0], "pwd"))
		return (ft_pwd());
	if (!ft_strcmp(cmd[0], "export"))
		return (ft_export(cmd, &env));
	if (!ft_strcmp(cmd[0], "cd"))
		return (ft_cd(cmd, &env));
	if (!ft_strcmp(cmd[0], "unset"))
		return (ft_unset(cmd, &env));
	if (!ft_strcmp(cmd[0], "exit"))
		return (ft_exit(cmd));
	return (-1);
}

int	main_process_builtin(char **cmd, t_env **env)
{
	char	**no_surr_quotes;
	int		status;

	status = -1;
	no_surr_quotes = remove_surrounding_quotes(cmd);
	if (!no_surr_quotes)
		return (EXIT);
	if (!ft_strcmp(no_surr_quotes[0], "cd"))
		status = ft_cd(cmd, env);
	else if (!ft_strcmp(no_surr_quotes[0], "export"))
		status = ft_export(cmd, env);
	else if (!ft_strcmp(no_surr_quotes[0], "unset"))
		status = ft_unset(cmd, env);
	else if (!ft_strcmp(no_surr_quotes[0], "exit"))
		status = ft_exit(no_surr_quotes);
	free_split(no_surr_quotes);
	return (status);
}
