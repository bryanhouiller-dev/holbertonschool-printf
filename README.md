<div align="center">

# 🖨️ _printf

### Recréation de la fonction printf en langage C

**Holberton School — Projet en groupe de trois**

![Language](https://img.shields.io/badge/Langage-C-blue)
![Ubuntu](https://img.shields.io/badge/Ubuntu-20.04-orange)
![Standard](https://img.shields.io/badge/Norme-GNU89-lightgrey)
![Status](https://img.shields.io/badge/Statut-En%20développement-yellow)

</div>

---

> « Allez, c’est facile, printf c’est juste de l’affichage, on règle ça en dix minutes ! »

Phrase prononcée juste avant de se battre avec `va_arg` et ses trois acolytes, `malloc` et son meilleur pote `free`, sans oublier cette bonne vieille Betty.

## Présentation du projet

Dans le cadre de notre formation à Holberton School,
nous réalisons notre propre implémentation de la
fonction `printf` du langage C, nommée `_printf`.

Ce projet consiste à reproduire progressivement le
comportement de la fonction originale, sans utiliser
directement celle-ci.

## Objectifs pédagogiques

- Comprendre le fonctionnement interne de `printf`.
- Manipuler les fonctions variadiques.
- Approfondir la manipulation des pointeurs.
- Parcourir et analyser des chaînes de caractères.
- Gérer les spécificateurs de format.
- Comprendre la gestion des erreurs.
- Apprendre à travailler en équipe avec Git et GitHub.
- Respecter les normes de programmation de Holberton School.

---


## Sommaire

- [Présentation du projet](#présentation-du-projet)
- [Objectifs pédagogiques](#objectifs-pédagogiques)
- [Règles et contraintes](#règles-et-contraintes)
- [Fonctions et macros autorisées](#fonctions-et-macros-autorisées)
- [Fonctions interdites](#fonctions-interdites)
- [Notions techniques](#notions-techniques)
- [Fonctionnement de notre printf](#fonctionnement-de-notre-printf)
- [Spécificateurs de format](#spécificateurs-de-format)
- [Architecture du projet](#architecture-du-projet)
- [Explication du code](#explication-du-code)
- [Gestion des erreurs](#gestion-des-erreurs)
- [Compilation](#compilation)
- [Tests](#tests)
- [Progression du projet](#progression-du-projet)
- [Compétences acquises](#compétences-acquises)
- [Auteurs](#auteurs)

---


## Règles et contraintes

Ce projet doit respecter plusieurs contraintes techniques
afin de garantir un code propre, structuré et maintenable.

| Règle | Pourquoi ? |
| :--- | :--- |
| Utiliser le langage C | Comprendre la programmation bas niveau. |
| Respecter GNU89 | Garantir la compatibilité avec le dialecte C demandé. |
| Respecter le style Betty | Produire un code lisible et uniforme. |
| Ne pas utiliser de variables globales | Limiter les dépendances entre les fonctions. |
| Maximum 5 fonctions par fichier | Favoriser une architecture organisée. |
| Déclarer les prototypes dans `main.h` | Centraliser les déclarations des fonctions. |
| Protéger les fichiers d'en-tête | Éviter les inclusions multiples. |
| Terminer les fichiers par une nouvelle ligne | Respecter les conventions des fichiers sources. |
| Créer un fichier `README.md` | Documenter le fonctionnement du projet. |
| Utiliser un dépôt GitHub commun | Faciliter le travail en équipe. |

---


## Fonctions et macros autorisées

Le projet limite les fonctions externes et les macros
utilisables afin de nous obliger à construire notre
propre logique de programmation.

| Fonction ou macro | Bibliothèque | Utilité | Statut |
| :--- | :--- | :--- | :--- |
| `write()` | `<unistd.h>` | Écrire sur la sortie standard. | Utilisée |
| `malloc()` | `<stdlib.h>` | Allouer dynamiquement de la mémoire. | Non utilisée actuellement |
| `free()` | `<stdlib.h>` | Libérer la mémoire allouée. | Non utilisée actuellement |
| `va_start()` | `<stdarg.h>` | Initialiser le parcours des arguments. | Utilisée |
| `va_arg()` | `<stdarg.h>` | Récupérer un argument supplémentaire. | Utilisée |
| `va_end()` | `<stdarg.h>` | Terminer le parcours des arguments. | Utilisée |
| `va_copy()` | `<stdarg.h>` | Copier l'état d'une liste d'arguments. | Non utilisée actuellement |

### Pourquoi utiliser write() ?

La fonction `write()` permet d'écrire directement
des données vers un descripteur de fichier.

Dans notre projet, nous utilisons le descripteur `1`,
qui correspond à la sortie standard (stdout).

Exemple :

```c
write(1, &format[i], 1);
```

- Le premier `1` représente la sortie standard.
- `&format[i]` représente l'adresse du caractère à afficher.
- Le dernier `1` représente le nombre d'octets à écrire.

Nous utilisons cette fonction pour afficher les caractères
sans avoir recours à la fonction printf originale.

### Pourquoi utiliser les macros variadiques ?

Notre fonction doit accepter un nombre variable d'arguments.

Les macros `va_start`, `va_arg` et `va_end` permettent
de parcourir ces arguments et de récupérer leurs valeurs
en fonction des spécificateurs rencontrés.

### Pourquoi malloc() et free() ?

La fonction `malloc()` permet de réserver dynamiquement
un espace mémoire.

La fonction `free()` permet de libérer cet espace
lorsqu'il n'est plus nécessaire.

Notre implémentation actuelle affiche directement les
caractères. Elle ne nécessite donc pas encore
d'allocation dynamique.

### Pourquoi va_copy() ?

La macro `va_copy()` permet de créer une copie de l'état
d'une liste d'arguments variadiques.

Elle pourrait être utile si une évolution de notre
implémentation nécessitait plusieurs parcours des arguments.

---


## Fonctions interdites

Les fonctions externes qui ne figurent pas dans la liste
des fonctions autorisées ne doivent pas être utilisées
dans notre implémentation.

| Fonction | Rôle habituel | Notre alternative |
| :--- | :--- | :--- |
| `printf()` | Afficher du texte formaté. | Notre fonction `_printf()`. |
| `sprintf()` | Écrire du texte formaté dans une chaîne. | Notre propre logique de conversion. |
| `snprintf()` | Écrire du texte formaté avec une limite. | Notre propre logique de conversion. |
| `puts()` | Afficher une chaîne de caractères. | Une boucle et `write()`. |
| `putchar()` | Afficher un caractère. | `write()`. |
| `strlen()` | Calculer la longueur d'une chaîne. | Une boucle et un compteur. |
| `strcpy()` | Copier une chaîne de caractères. | Une copie manuelle si nécessaire. |
| `memcpy()` | Copier une zone mémoire. | Une copie manuelle si nécessaire. |
| `calloc()` | Allouer et initialiser de la mémoire. | `malloc()` et une initialisation manuelle si nécessaire. |
| `realloc()` | Modifier la taille d'une allocation. | Une nouvelle allocation si nécessaire. |

### Pourquoi ces restrictions ?

L'objectif n'est pas simplement d'obtenir un résultat
identique à celui de printf.

Nous devons comprendre comment construire nous-mêmes
les mécanismes nécessaires à son fonctionnement :

- Le parcours des chaînes de caractères.
- La récupération des arguments.
- L'affichage des caractères.
- Le comptage des caractères affichés.
- La conversion des différents types de données.
- La gestion des erreurs.
- La gestion de la mémoire.

Ces restrictions nous permettent de mieux comprendre
le fonctionnement du langage C.

La fonction printf originale pourra servir de référence
dans nos fichiers de tests, mais pas dans notre
implémentation de `_printf`.

---


## Notions techniques

### 1. Le prototype de notre fonction

```c
int _printf(const char *format, ...);
```

| Élément | Signification |
| :--- | :--- |
| `int` | Type de la valeur retournée. |
| `_printf` | Nom de notre fonction. |
| `const` | Empêche de modifier la chaîne à travers ce pointeur. |
| `char *` | Pointeur vers un caractère. |
| `format` | Chaîne de caractères contenant le texte et les spécificateurs. |
| `...` | Permet de recevoir un nombre variable d'arguments. |

Notre fonction retourne le nombre de caractères affichés,
sans compter le caractère de fin de chaîne `\0`,
ou une valeur négative en cas d'erreur.

### 2. Les fonctions variadiques

Une fonction variadique est une fonction capable de
recevoir un nombre variable d'arguments.

Par exemple :

```c
_printf("Bonjour");
_printf("Bonjour %s", "Alice");
_printf("%s %c", "Bonjour", 'A');
```

Ces trois appels utilisent la même fonction, mais
avec un nombre différent d'arguments.

Pour gérer ces arguments, nous utilisons le fichier
d'en-tête `<stdarg.h>`.

#### va_list

```c
va_list args;
```

Le type `va_list` permet de conserver les informations
nécessaires au parcours des arguments supplémentaires.

Nous déclarons une variable `args` de ce type.

#### va_start

```c
va_start(args, format);
```

Cette macro initialise le parcours des arguments
supplémentaires.

`format` est le dernier paramètre nommé de notre fonction.

#### va_arg

```c
va_arg(args, int);
```

Cette macro permet de récupérer le prochain argument
en précisant son type.

Exemples :

```c
char c = va_arg(args, int);
char *str = va_arg(args, char *);
```

Pour `%c`, nous récupérons un `int` car les arguments
de type `char` sont promus en `int` lors de leur passage
à une fonction variadique dans notre environnement.

Pour `%s`, nous récupérons un pointeur vers une chaîne
de caractères.

#### va_end

```c
va_end(args);
```

Cette macro termine le parcours des arguments.

Chaque initialisation avec `va_start` doit être associée
à un appel à `va_end`, y compris lorsqu'une erreur
interrompt prématurément notre fonction.

### 3. Les pointeurs

Un pointeur est une variable qui contient une adresse
mémoire.

Dans notre projet, les pointeurs permettent notamment
de recevoir et de parcourir des chaînes de caractères.

```c
const char *format;
char *str;
```

| Symbole | Signification |
| :--- | :--- |
| `*` | Déclaration d'un pointeur ou accès à la valeur pointée, selon le contexte. |
| `&` | Récupération de l'adresse d'une variable. |
| `[]` | Accès à un élément par son indice. |

Exemple :

```c
write(1, &format[i], 1);
```

Nous transmettons à `write()` l'adresse du caractère
situé à l'indice `i`.

### 4. Les chaînes de caractères

En langage C, une chaîne de caractères est une suite
de caractères terminée par `\0`.

Exemple avec le mot "Hello" :

| Indice | 0 | 1 | 2 | 3 | 4 | 5 |
| :--- | :---: | :---: | :---: | :---: | :---: | :---: |
| Valeur | H | e | l | l | o | \0 |

Le caractère `\0` indique la fin de la chaîne.

Nous l'utilisons pour savoir quand arrêter nos boucles.

### 5. Les boucles

Nous utilisons des boucles `while` pour parcourir
les chaînes de caractères.

```c
while (format[i] != '\0')
```

Cette condition signifie que la boucle continue tant
que nous n'avons pas atteint la fin de la chaîne.

Une deuxième boucle permet de parcourir les chaînes
reçues avec le spécificateur `%s`.

```c
while (str[len] != '\0')
```

### 6. Les variables et les compteurs

| Variable | Type | Rôle |
| :--- | :--- | :--- |
| `i` | `int` | Parcourir la chaîne format. |
| `len` | `int` | Parcourir une chaîne reçue avec `%s`. |
| `count` | `int` | Compter les caractères affichés. |
| `c` | `char` | Stocker un caractère à afficher. |
| `str` | `char *` | Pointer vers une chaîne à afficher. |
| `args` | `va_list` | Gérer les arguments supplémentaires. |

Les variables `i`, `len` et `count` sont initialisées
à zéro avant leur utilisation.

L'opérateur `++` permet d'augmenter leur valeur de 1.

```c
i++;
len++;
count++;
```

### 7. Les conditions

Les conditions permettent à notre programme de prendre
des décisions en fonction des caractères rencontrés.

```c
if (format[i] != '%')
```

Si le caractère rencontré n'est pas un `%`, nous
pouvons l'afficher directement.

Dans le cas contraire, nous devons analyser le caractère
suivant pour identifier le spécificateur de format.

### 8. La différence entre NULL et \0

| Élément | Signification |
| :--- | :--- |
| `NULL` | Représente un pointeur nul. |
| `'\0'` | Caractère indiquant la fin d'une chaîne. |
| `'0'` | Caractère représentant le chiffre zéro. |
| `0` | Valeur numérique entière zéro. |

Nous vérifions les pointeurs avant de
les utiliser afin d'éviter les accès mémoire invalides.

Pour une chaîne NULL reçue avec `%s`, nous choisissons d’afficher `(null)`.

Ce comportement est un choix d'implémentation et
n'est pas garanti par la norme C pour printf.

### 9. Les fichiers d'en-tête

Notre fichier `main.h` permet de centraliser les
prototypes de nos fonctions et les inclusions nécessaires.

| Fichier | Utilité |
| :--- | :--- |
| `<stdarg.h>` | Gestion des arguments variadiques. |
| `<unistd.h>` | Utilisation de write(). |
| `<stdlib.h>` | Allocation dynamique et définition de NULL. |

Nous utilisons également des protections d'inclusion :

```c
#ifndef MAIN_H
#define MAIN_H

/* Inclusions et prototypes */

#endif
```

Ces protections évitent les inclusions multiples.

---

## Fonctionnement de notre printf

Notre fonction repose sur l'analyse progressive
de la chaîne de format.

### Principe de fonctionnement

1. Vérifier la validité du pointeur format.
2. Initialiser les variables et les compteurs.
3. Initialiser la liste des arguments avec va_start.
4. Parcourir la chaîne format caractère par caractère.
5. Afficher directement les caractères ordinaires.
6. Détecter les caractères `%`.
7. Identifier le spécificateur de format.
8. Récupérer l'argument correspondant si nécessaire.
9. Afficher la valeur correspondante.
10. Mettre à jour le compteur de caractères affichés.
11. Terminer le parcours avec va_end.
12. Retourner le nombre de caractères affichés.

### Exemple de fonctionnement

```c
_printf("Bonjour %s", "Alice");
```

| Action | Affichage | Compteur |
| :--- | :--- | :---: |
| Lecture du texte | Bonjour | 7 |
| Lecture de l'espace | Bonjour  | 8 |
| Détection de `%s` | Aucun caractère supplémentaire | 8 |
| Récupération de la chaîne | Alice | 8 |
| Affichage de la chaîne | Bonjour Alice | 13 |
| Fin de la chaîne | Bonjour Alice | 13 |

Résultat attendu :

```text
Bonjour Alice
```

Valeur de retour attendue :

```text
13
```

---

## Spécificateurs de format

| Format | Description | Exemple |
|---|---|---|
| `%c` | Caractère | A |
| `%s` | Chaîne | Holberton |
| `%%` | Pourcentage littéral | % |
| `%d` | Entier décimal signé | -42 |
| `%i` | Entier décimal signé | 42 |

## Architecture du projet

| Fichier | Rôle |
|---|---|
| `_printf.c` | Fonction principale et `handle_format()` |
| `get_function.c` | Sélection de la conversion par pointeur de fonction |
| `print_char.c` | Conversion `%c` |
| `print_string.c` | Conversion `%s` |
| `print_percent.c` | Conversion `%%` |
| `print_numbers.c` | Conversions `%d` et `%i` |
| `main.h` | Prototypes et structures |
| `tests/main.c` | Programme de test |
| `README.md` | Documentation |

## Explication du code

`get_function()` associe chaque spécificateur pris en charge à un pointeur de fonction. `handle_format()` traite les caractères ordinaires et les conversions. Les fonctions de conversion reçoivent un pointeur vers `va_list` pour avancer dans la même liste d’arguments.

`print_number()` traite les entiers signés. `print_digits()` utilise la récursivité pour afficher les chiffres dans le bon ordre. L’arithmétique non signée permet de gérer la magnitude de `INT_MIN`.

## Gestion des erreurs

Un format NULL ou un `%` final isolé entraîne un retour de `-1`. Une chaîne NULL reçue avec `%s` est remplacée par `(null)`. La propagation des erreurs de `write()` dans toutes les fonctions de conversion reste à vérifier.

## Compilation

```bash
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 *.c tests/main.c -o /tmp/printf_test
/tmp/printf_test
```

Le fichier de test reste dans `tests/`, pas à la racine.

## Tests

Les tests locaux précédents ont affiché correctement le texte ordinaire, `%c`, `%s`, `%%`, les entiers positifs et négatifs, zéro, `INT_MAX`, `INT_MIN` et les formats mixtes. Le test de longueur affichait `14 / 14`.

```bash
betty *.c *.h tests/main.c
```

## Progression du projet

Les conversions des tâches 0 et 1 sont implémentées. La validation par le correcteur officiel reste à confirmer.

## Compétences acquises

- Arguments variadiques et pointeurs de fonctions.
- Parcours de chaînes et conversions numériques.
- Récursivité, compilation stricte et travail collaboratif avec Git.

## Auteurs

- Bryan
- AD
- Océane (Pandoux74)
