#include "main.h"

int _printf(const char *format, ...)
{
    int i = 0;
    int count = 0;   
    va_list args;

    if (format == NULL)
    return (-1);

    va_start(args, format);

    while (format[i] != '\0')
    {
        if (format[i] != '%')
        {
            write(1, &format[i], 1);

        }

    }

}

