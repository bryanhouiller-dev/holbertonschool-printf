C
/* Verifie que MAIN_H n'est pas encore defini pour éviter les inclusions en double */
#ifndef MAIN_H
/* Marque MAIN_H comme defini afin d'ignorer les inclusions suivantes de ce fichier */
#define MAIN_H

/* Charge les outils pour gerer un nombre variable d'arguments (va_list) */
#include <stdarg.h>
/* Charge l'appel systeme write pour écrire sur la sortie (comme l'écran) */
#include <unistd.h>

/* Annonce la fonction principale _printf et son retour (nombre de caractères affichés) */
int _printf(const char *format, ...);
/* Annonce la fonction qui affiche un caractère recu via la liste d'arguments */
int print_char(va_list *args);
/* Annonce la fonction qui affiche une chaîne de caractères recue via la liste d'arguments */
int print_string(va_list *args);
/* */
int print_percent(va_list *args);
/* Ferme la protection contre les inclusions multiples ouverte avec #ifndef */
#endif
