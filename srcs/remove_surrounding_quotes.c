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

char	*remove_quotes(char *str)
{
	char	*new_str;
	char	quote;
	int		j;
	int		i;

	i = 0;
	j = 0;
	quote = 0;
	new_str = ft_calloc(ft_strlen(str) + 1, sizeof(char));
	if (!new_str)
		return (NULL);
	while (str[i])
	{
		if (set_quote(str[i], &quote) && str[i] != quote)
			new_str[j++] = str[i];
		i++;
	}
	return (new_str);
}

char	**remove_surrounding_quotes(char **split)
{
	char	**no_surr_quote;
	int		i;

	no_surr_quote = ft_calloc(split_size(split) + 1, sizeof(char *));
	if (!no_surr_quote)
		return (NULL);
	i = 0;
	while (split[i])
	{
		no_surr_quote[i] = remove_quotes(split[i]);
		if (!no_surr_quote[i])
			return (free_split(no_surr_quote), NULL);
		i++;
	}
	return (no_surr_quote);
}
