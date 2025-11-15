/*Assignment name  : ft_split
Expected files   : ft_split.c
Allowed functions: malloc
--------------------------------------------------------------------------------

Write a function that takes a string, splits it into words, and returns them as
a NULL-terminated array of strings.

A "word" is defined as a part of a string delimited either by spaces/tabs/new
lines, or by the start/end of the string.

Your function must be declared as follows:

char    **ft_split(char *str);
*/
#include <stdlib.h>
int ft_isspace(char c)
{
	if (c == 32 || c == 9 || c == 10)
	{
		return (1);
	}
	return (0);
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
char    **ft_split(char *str)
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
