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

char	*str_replace(char *str, char *old, char *new, int old_index)
{
	char	*new_str;
	int		i;
	int		j;
	int		size;

	size = ft_strlen(str) + ft_strlen(new) - ft_strlen(old);
	new_str = ft_calloc(size + 1, sizeof(char));
	if (!new_str)
		return (NULL);
	i = 0;
	j = 0;
	while (str[i] && j <= size)
	{
		if (!ft_strncmp(str + i, old, ft_strlen(old)) && i == old_index)
		{
			j += ft_strlcpy(new_str + j, new, ft_strlen(new) + 1);
			ft_strlcpy(new_str + j, str + i + ft_strlen(old), ft_strlen(str));
			return (new_str);
		}
		new_str[j++] = str[i++];
	}
	return (new_str);
}
