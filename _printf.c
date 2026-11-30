#include "main.h"

int _printf(const char *format, ...)
{
    int i = 0;
    int count = 0;
    va_list args;

    va_start(args, format);

    while (format[i] != '\0')
    {
        if (format[i] != '%')
        {
            write(1, &format[i], 1);
            count++;
        }
        else
        {
            i++;
            if (format[i] == '\0')
            {
                va_end(args);
                return (-1);
            }
            if (format[i] == 'c')
            {
                char c = va_arg(args, int);
                write(1, &c, 1);
                count++;
            }
            else if (format[i] == 's')
            {
                char *str = va_arg(args, char);
                int j = 0;

                while (str[j] != '\0')
                {
                    write(1, &str[j], 1);
                    j++;
                    count++;
                }
            }
        }
        i++;
    }
}