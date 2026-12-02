#include "main.h"

/**
 * get_function - Finds the function for a specifier
 * @specifier: Conversion specifier
 *
 * Return: Function pointer or NULL
 */
int (*get_function(char specifier))(va_list *)
{
    format_t formats[] = {
        {'c', print_char},
        {'s', print_string},
        {'%', print_percent},
        {'d', print_number},
        {'i', print_number},
        {'\0', NULL}
    };
    int i = 0;

    while (formats[i].specifier != '\0')
    {
        if (formats[i].specifier == specifier)
            return (formats[i].func);
        i++;
    }

    return (NULL);
}