/*Assignment name  : rev_wstr
Expected files   : rev_wstr.c
Allowed functions: write, malloc, free
--------------------------------------------------------------------------------

Write a program that takes a string as a parameter, and prints its words in
reverse order.

A "word" is a part of the string bounded by spaces and/or tabs, or the
begin/end of the string.

If the number of parameters is different from 1, the program will display
'\n'.

In the parameters that are going to be tested, there won't be any "additional"
spaces (meaning that there won't be additionnal spaces at the beginning or at
the end of the string, and words will always be separated by exactly one space).

Examples:

$> ./rev_wstr "You hate people! But I love gatherings. Isn't it ironic?" | cat -e
ironic? it Isn't gatherings. love I But people! hate You$
$>./rev_wstr "abcdefghijklm"
abcdefghijklm
$> ./rev_wstr "Wingardium Leviosa" | cat -e
Leviosa Wingardium$
$> ./rev_wstr | cat -e
$
$>*/
#include <unistd.h>
int main(int argc, char **argv)
{
	int i = 0;
	int firstWord = 0;
	if (argc == 2)
	{
		while (argv[1][i])
		{
			i++;
		}
		i--;
		while (i >= 0)
		{
			while (i >= 0 && argv[1][i] == 32 || (argv[1][i] >= 9 && argv[1][i] <= 13))
			{
				i--;
			}
			int j = i;
			while (j >= 0 && argv[1][j] != 32 && !(argv[1][j] >= 9 && argv[1][j] <= 13))
			{
				j--;
			}
			if (firstWord)
			{
				write(1, " ", 1);
			}
			firstWord = 1;
			write(1, &argv[1][j + 1], i - j);
			i = j;
		}
	}
	write(1,"\n",1);
	return(0);
}