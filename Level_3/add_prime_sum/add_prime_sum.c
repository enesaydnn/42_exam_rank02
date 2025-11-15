/*Assignment name  : add_prime_sum
Expected files   : add_prime_sum.c
Allowed functions: write, exit
--------------------------------------------------------------------------------

Write a program that takes a positive integer as argument and displays the sum
of all prime numbers inferior or equal to it followed by a newline.

If the number of arguments is not 1, or the argument is not a positive number,
just display 0 followed by a newline.

Yes, the examples are right.

Examples:

$>./add_prime_sum 5
10
$>./add_prime_sum 7 | cat -e
17$
$>./add_prime_sum | cat -e
0$
$>*/
#include <unistd.h>
int ft_atoi(const char *str)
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
    while (str[i] >= '0' && str[i] <= '9')
    {
        result = result * 10 + str[i] - '0';
        i++;
    }
    return (result * sign);
}
void ft_putnbr(int nbr)
{
    if (nbr > 9)
    {
        ft_putnbr(nbr / 10);
    }
    write(1, &"0123456789"[nbr % 10], 1);
}
int ft_isprime(int nbr)
{
    int i = 2;
    if (nbr < 2)
    {
        return (0);
    }
    while (i <= nbr / 2)
    {
        if (nbr % i == 0)
        {
            return (0);
        }
        i++;
    }
    return (1);
}
int main(int argc, char **argv)
{
    int i;
    int total = 0;
    if (argc == 2 && ft_atoi(argv[1]) > 0)
    {
        i = ft_atoi(argv[1]);
        while (i > 1)
        {
            if (ft_isprime(i))
            {
                total = total + i;
            }
            i--;
        }
        ft_putnbr(total);
        write(1, "\n", 1);
    }
    else
    {
        write(1, "0\n", 2);
    }
    return (0);
}
