/*Assignment name  : inter
Expected files   : inter.c
Allowed functions: write
--------------------------------------------------------------------------------

Write a program that takes two strings and displays, without doubles, the
characters that appear in both strings, in the order they appear in the first
one.

The display will be followed by a \n.

If the number of arguments is not 2, the program displays \n.

Examples:

$>./inter "padinton" "paqefwtdjetyiytjneytjoeyjnejeyj" | cat -e
padinto$
$>./inter ddf6vewg64f gtwthgdwthdwfteewhrtag6h4ffdhsd | cat -e
df6ewg4$
$>./inter "rien" "cette phrase ne cache rien" | cat -e
rien$
$>./inter | cat -e
$*/

int ft_onestr(char *s, char c)
{
	int i = 0;
	while (s[i])
	{
		if (s[i] == c)
		{
			return(1);
		}
		i++;
	}
	return(0);
}
int ft_twostr(char *s, char c, int index)
{
	int i = 0;
	while (i < index)
	{
		if (s[i] == c)
		{
			return(1);
		}
		i++;
	}	
	return(0);
}
#include <unistd.h>
int main(int argc, char **argv)
{
	int i = 0;
	if (argc == 3)
	{
		while (argv[1][i])
		{
			if (ft_onestr(argv[2], argv[1][i]) && !ft_twostr(argv[1], argv[1][i], i))
			{
				write(1, &argv[1][i], 1);
			}
			i++;
		}
	}
	write(1,"\n",1);
	return(0);
}
