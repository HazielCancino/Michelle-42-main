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

int	ft_toupper(int c)
{
	unsigned char	n;

	if (c > 255 || c < -128 || c == -1)
		return (c);
	n = (unsigned char)c;
	if (n >= 'a' && n <= 'z')
		return (n - 32);
	return (n);
}
