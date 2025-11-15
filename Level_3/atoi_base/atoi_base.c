/*Assignment name  : ft_atoi_base
Expected files   : ft_atoi_base.c
Allowed functions: None
--------------------------------------------------------------------------------

Write a function that converts the string argument str (base N <= 16)
to an integer (base 10) and returns it.

The characters recognized in the input are: 0123456789abcdef
Those are, of course, to be trimmed according to the requested base. For
example, base 4 recognizes "0123" and base 16 recognizes "0123456789abcdef".

Uppercase letters must also be recognized: "12fdb3" is the same as "12FDB3".

Minus signs ('-') are interpreted only if they are the first character of the
string.

Your function must be declared as follows:

int	ft_atoi_base(const char *str, int str_base);*/

int ft_isvalit(char c, int base)
{
    char lower[17] = "0123456789abcdef";
    char upper[17] = "0123456789ABCDEF";
    int i = 0;
    while (i < base)
    {
        if (c == lower[i] || c == upper[i])
        {
            return (1);
        }
        i++;
    }
    return (0);
}
int ft_char_value(char c)
{
    if (c >= '0' && c <= '9')
    {
        return (c - '0');
    }
    if (c >= 'a' && c <= 'f')
    {
        return (c - 'a' + 10);
    }
    if (c >= 'A' && c <= 'F')
    {
        return (c - 'A' + 10);
    }
    return (0);
}
int ft_atoi_base(const char *str, int str_base)
{
    int i = 0;
    int result = 0;
    int sign = 1;
    while (str[i] == 32 || (str[i] >= 9 && str[i] <= 13))
    {
        i++;
    }
    if (str[i] == '+')
    {
        i++;
    }
    if (str[i] == '-')
    {
        sign = -1;
        i++;
    }
    while (ft_isvalit(str[i], str_base))
    {
        result = result * str_base + ft_char_value(str[i]);
        i++;
    }
    return (result * sign);
}
