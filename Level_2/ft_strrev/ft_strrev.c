/*Assignment name  : ft_strrev
Expected files   : ft_strrev.c
Allowed functions:
--------------------------------------------------------------------------------

Write a function that reverses (in-place) a string.

It must return its parameter.

Your function must be declared as follows:

char    *ft_strrev(char *str);*/

char *ft_strrev(char *str)
{
    int i = 0;
    int j = 0;
    while (str[i])
    {
        i++;
    }
    i--;
    while (i > j)
    {
        char temp = str[j];
        str[j] = str[i];
        str[i] = temp;
        i--;
        j++;
    }
    return (str);
}

