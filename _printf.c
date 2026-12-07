#include "main.h"

/**
 * handle_format - Handles a character or format specifier
 * @format: Format string
 * @i: Pointer to the current index
 * @args: Pointer to the variadic arguments
 *
 * Return: Number of characters printed, or -1 on error
 */
static int handle_format(const char *format, int *i, va_list *args)
{
	int (*func)(va_list *);

	if (format[*i] == '%')
	{
		if (format[*i + 1] == '\0')
			return (-1);

		func = get_function(format[*i + 1]);

		if (func != NULL)
		{
			(*i)++;
			return (func(args));
		}
	}

	return (write(1, &format[*i], 1));
}

/**
 * _printf - Produces output according to a format
 * @format: Format string
 *
 * Return: Number of characters printed, or -1 on error
 */
int _printf(const char *format, ...)
{
	va_list args;
	int i = 0, count = 0, result;

	if (format == NULL)
		return (-1);

	va_start(args, format);

	while (format[i] != '\0')
	{
		result = handle_format(format, &i, &args);

		if (result == -1)
		{
			va_end(args);
			return (-1);
		}

		count += result;
		i++;
	}

	va_end(args);
	return (count);
}
