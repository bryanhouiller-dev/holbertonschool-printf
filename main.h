#ifndef MAIN_H
#define MAIN_H

#include <stdarg.h>
#include <unistd.h>

/**
 * struct format - Associates a specifier with a function
 * @specifier: Conversion specifier
 * @func: Pointer to the associated function
 */
typedef struct format
{
    char specifier;
    int (*func)(va_list *args);
} format_t;

int _printf(const char *format, ...);
int (*get_function(char specifier))(va_list *);

int print_char(va_list *args);
int print_string(va_list *args);
int print_percent(va_list *args);
int print_number(va_list *args);

#endif