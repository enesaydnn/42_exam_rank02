/*Assignment name  : union
Expected files   : union.c
Allowed functions: write
--------------------------------------------------------------------------------

Write a program that takes two strings and displays, without doubles, the
characters that appear in either one of the strings.

The display will be in the order characters appear in the command line, and
will be followed by a \n.

If the number of arguments is not 2, the program displays \n.

Example:

$>./union zpadinton "paqefwtdjetyiytjneytjoeyjnejeyj" | cat -e
zpadintoqefwjy$
$>./union ddf6vewg64f gtwthgdwthdwfteewhrtag6h4ffdhsd | cat -e
df6vewg4thras$
$>./union "rien" "cette phrase ne cache rien" | cat -e
rienct phas$
$>./union | cat -e
$
$>
$>./union "rien" | cat -e
$
$>*/

int ft_onestr(char *s, char c)
{
    int i = 0;
    while (s[i])
    {
        if (s[i] == c)
        {
            return (1);
        }
        i++;
    }
    return (0);
}
int ft_twostr(char *s, char c, int index)
{
    int i = 0;
    while (i < index)
    {
        if (s[i] == c)
        {
            return (1);
        }
        i++;
    }
    return (0);
}
#include <unistd.h>
int main(int argc, char **argv)
{
    if (argc == 3)
    {
        int i = 0;
        while (argv[1][i])
        {
            if (!ft_twostr(argv[1], argv[1][i], i))
            {
                write(1, &argv[1][i], 1);
            }
            i++;
        }
        int j = 0;
        while (argv[2][j])
        {
            if (!ft_twostr(argv[2], argv[2][j], j) && !ft_onestr(argv[1], argv[2][j]))
            {
                write(1, &argv[2][j], 1);
            }
            j++;
        }
    }
    write(1, "\n", 1);
    return (0);
}