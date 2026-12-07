#include "main.h"

/**
 * print_char - Prints a single character from a va_list
 * @args: Pointer to the variadic argument list
 *
 * Return: Number of characters printed, or -1 on error
 */
int print_char(va_list *args)
{
	char c;

	c = (char)va_arg(*args, int);

	if (write(1, &c, 1) == -1)
		return (-1);

	return (1);
}
