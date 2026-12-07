#include <stdio.h>
#include <limits.h>
#include "../main.h"
/**
 * main - Tests the custom printf function
 *
 * Return: Always 0
 */
int main(void)
{
	int len, len2;

	len = _printf("Hello, world!\n");
	len2 = printf("Hello, world!\n");
	printf("Lengths: %d / %d\n", len, len2);

	_printf("Character: %c\n", 'A');
	_printf("String: %s\n", "Holberton");
	_printf("Percent: %%\n");
	_printf("Positive: %d\n", 42);
	_printf("Negative: %i\n", -42);
	_printf("Zero: %d\n", 0);
	_printf("INT_MAX: %d\n", INT_MAX);
	_printf("INT_MIN: %d\n", INT_MIN);
	_printf("Mixed: %c %s %d %%\n", 'A', "Hello", 42);

	return (0);
}
