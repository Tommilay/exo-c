#include <unistd.h>
#include <limits.h>

void ft_putnbr(int nb)
{
    if (nb == INT_MIN)
    {
        write(1, "-2147483648", 11);
        return;
    }   
    if (nb < 0)
    {
        write(1, "-", 1);
        nb = -nb;
    }
    if (nb >= 10)
    {
        ft_putnbr(nb / 10);
    }
    char digit = (nb % 10) + '0';
    write(1, &digit, 1);
}

int main()
{
    int number = -2147483648; // Example number to print
    ft_putnbr(number);
    write(1, "\n", 1); // To add a newline after the number
    return 0;
}