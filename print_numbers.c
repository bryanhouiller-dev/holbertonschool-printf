#include "main.h"

/**
 * print_unsigned - Prints an unsigned decimal number
 * @n: Number to print
 *
 * Return: Number of characters printed, or -1
 */
static int print_unsigned(unsigned int n)
{
    int count = 0, result;
    char digit;

    if (n >= 10)
    {
        result = print_unsigned(n / 10);
        if (result == -1)
            return (-1);
        count += result;
    }

    digit = (n % 10) + '0';

    if (write(1, &digit, 1) == -1)
        return (-1);

    return (count + 1);
}

/**
 * print_number - Prints a signed decimal integer
 * @args: Pointer to the variadic arguments
 *
 * Return: Number of characters printed, or -1
 */
int print_number(va_list *args)
{
    int n, count = 0, result;
    unsigned int number;

    n = va_arg(*args, int);

    if (n < 0)
    {
        if (write(1, "-", 1) == -1)
            return (-1);

        count++;
        number = 0U - (unsigned int)n;
    }
    else
        number = (unsigned int)n;

    result = print_unsigned(number);

    if (result == -1)
        return (-1);

    return (count + result);
}