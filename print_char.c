#include "main.h"

/**
 * print_char - Prints a character
 * @args: Pointer to the variadic arguments
 *
 * Return: Number of characters printed, or -1
 */
int print_char(va_list *args)
{
    char c;

    c = (char)va_arg(*args, int);

    return (write(1, &c, 1));
}