/* Charge notre en-tete local contenant write et les prototypes */
#include "main.h"

/**
 * print_percent - prints a literal percent sign
 * @args: pointer to the variadic argument list (unused)
 *
 * Return: number of characters printed (1)
 */
int print_percent(va_list *args)
{
	/* Evite un avertissement de compilation sur le parametre inutilise */
	(void)args;
	/* Ecrit un seul caractere '%' sur la sortie standard */
	write(1, "%", 1);
	return (1);
}
