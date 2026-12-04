#include "main.h"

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
    int (*func)(va_list *);

    if (format == NULL)
        return (-1);

    va_start(args, format);

    while (format[i] != '\0')
    {
        if (format[i] == '%')
        {
            if (format[i + 1] == '\0')
            {
                va_end(args);
                return (-1);
            }
            func = get_function(format[i + 1]);
            if (func != NULL)
            {
                result = func(&args);
                i++;
            }
            else
            {
                result = write(1, &format[i], 1);
            }
        }
        else
        {
            result = write(1, &format[i], 1);
        }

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