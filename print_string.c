/* Charge notre en-tete local contenant va_list, write et les prototypes */
#include "main.h"

/**
 * print_string - prints a string from a va_list
 * @args: pointer to the variadic argument list
 *
 * Return: number of characters printed
 */
int print_string(va_list *args)
{
	/* Pointeur vers la chaine et compteur de caracteres affiches */
	char *str;
	int len = 0;

	/* Extrait le pointeur vers la chaine depuis la liste variadique */
	str = va_arg(*args, char *);
	/* Remplace un pointeur NULL par "(null)" pour eviter un plantage */
	if (str == NULL)
		str = "(null)";
	/* Affiche chaque caractere jusqu'au terminateur de fin de chaine '\0' */
	while (str[len] != '\0')
	{
		write(1, &str[len], 1);
		len++;
	}
	return (len);
}
