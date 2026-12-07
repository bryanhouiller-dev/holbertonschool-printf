/* Charge notre en-tete local contenant va_list, write et les prototypes */
#include "main.h"

/**
 * print_char - prints a single character from a va_list
 * @args: pointer to the variadic argument list
 *
 * Return: number of characters printed (1)
 */
int print_char(va_list *args)
{
	/* Stocke le caractere extrait de la liste variadique */
	char c;

	/* Lit l'argument suivant (promu en int par va_arg) puis le convertit en char */
	c = (char)va_arg(*args, int);
	/* Ecrit 1 octet sur la sortie standard (descripteur 1) */
	write(1, &c, 1);
	return (1);
}
