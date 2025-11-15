/*Assignment name  : rostring
Expected files   : rostring.c
Allowed functions: write, malloc, free
--------------------------------------------------------------------------------

Write a program that takes a string and displays this string after rotating it
one word to the left.

Thus, the first word becomes the last, and others stay in the same order.

A "word" is defined as a part of a string delimited either by spaces/tabs, or
by the start/end of the string.

Words will be separated by only one space in the output.

If there's less than one argument, the program displays \n.

Example:

$>./rostring "abc   " | cat -e
abc$
$>
$>./rostring "Que la      lumiere soit et la lumiere fut"
la lumiere soit et la lumiere fut Que
$>
$>./rostring "     AkjhZ zLKIJz , 23y"
zLKIJz , 23y AkjhZ
$>
$>./rostring "first" "2" "11000000"
first
$>
$>./rostring | cat -e
$
$>
*/
#include <unistd.h>
#include <stdlib.h>
int ft_isspace(char c)
{
	if (c == 32 || c == 9)
	{
		return(1);
	}
	return(0);
}
int WordCount(char *str)
{
	int i = 0;
	int count = 0;
	while (str[i])
	{
		while (str[i] && ft_isspace(str[i]))
		{
			i++;
		}
		if (str[i])
		{
			count++;
			while (str[i] && !ft_isspace(str[i]))
			{
				i++;
			}
		}
	}
	return(count);
}
char *CopyWord(char *str, int start, int end)
{
	int i = 0;
	char *word = malloc(sizeof(char) * (end - start + 1));
	if(!word)
		return(NULL);
	while (start < end)
	{
		word[i++] = str[start++];
	}
	word[i] = '\0';
	return(word);
}

char **ft_split(char *str)
{
	int i = 0;
	int j = 0;
	int start;
	
	char **result = malloc(sizeof(char *) * (WordCount(str) + 1));
	if(!result)
		return(NULL);
	while (str[i])
	{
		while (str[i] && ft_isspace(str[i]))
		{
			i++;
		}
		if (str[i])
		{
			start = i;
			while (str[i] && !ft_isspace(str[i]))
			{
				i++;
			}
			result[j++] = CopyWord(str, start, i);
		}
	}
	result[j] = NULL;
	return(result);
}
void ft_putstr(char *str)
{
	int i = 0;
	while(str[i])
	{
		write(1, &str[i], 1);
		i++;
	}
}
#include <stdio.h>
int main(int argc , char **argv)
{
	int i = 1;
	if (argc > 1)
	{
		int count = WordCount(argv[1]);
		char **result = ft_split(argv[1]);
		while (i < count)
		{
			ft_putstr(result[i]);
			write(1, " ", 1);
			i++;
		}
		ft_putstr(result[0]);
		write(1,"\n",1);
	}
	else
		write(1,"\n",1);
	return(0);
}
