#include "main.h"

/**
 * print_string - Prints a string
 * @args: Pointer to the variadic arguments
 *
 * Return: Number of characters printed, or -1
 */
int print_string(va_list *args)
{
    char *str;
    int i = 0;

    str = va_arg(*args, char *);

    if (str == NULL)
        str = "(null)";

    while (str[i] != '\0')
    {
        if (write(1, &str[i], 1) == -1)
            return (-1);
        i++;
    }

    return (i);
}