*This project has been created as part of the 42 curriculum by lobauer.*

## Description
Libft est le tout premier projet du tronc commun de l'école 42. Son objectif est de réécrire un ensemble de fonctions de la bibliothèque standard du C (`libc`), ainsi que des fonctions utilitaires supplémentaires et des fonctions de manipulation de listes chaînées. Ce projet permet de comprendre en profondeur le fonctionnement de ces fonctions de base, de gérer la mémoire manuellement, et de se constituer une bibliothèque statique (`libft.a`) réutilisable pour l'ensemble des futurs projets en C à 42.

## Detailed Description of the Library
La bibliothèque est divisée en plusieurs parties :
1. **Fonctions de la Libc (Partie 1)** : Recodage des fonctions standards avec le préfixe `ft_` (ex: `ft_strlen`, `ft_memset`, `ft_memcpy`, `ft_strlcat`, `ft_atoi`, etc.).
2. **Fonctions supplémentaires (Partie 2)** : Fonctions utilitaires demandées par 42 pour manipuler des chaînes et allouer de la mémoire (ex: `ft_substr`, `ft_strjoin`, `ft_strtrim`, `ft_split`, `ft_itoa`, `ft_strmapi`, `ft_striteri`, ainsi que les fonctions d'écriture avec descripteur de fichier `ft_putchar_fd`, `ft_putstr_fd`, etc.).
3. **Fonctions de listes chaînées (Partie 3)** : Manipulation de structures de données dynamiques (ex: `ft_lstnew`, `ft_lstadd_front`, `ft_lstsize`, `ft_lstlast`, `ft_lstadd_back`, `ft_lstdelone`, `ft_lstclear`, `ft_lstiter`, `ft_lstmap`).

## Instructions
### Compilation
Pour compiler la bibliothèque et générer l'archive `libft.a`, utilisez les règles du Makefile :
- `make` ou `make all` : compile tous les fichiers sources et génère `libft.a`.
- `make clean` : supprime les fichiers objets (`.o`).
- `make fclean` : supprime les fichiers objets et l'archive `libft.a`.
- `make re` : relance un `fclean` suivi d'un `all`.

### Utilisation
Incluez le header dans vos fichiers sources C :
#include "libft.h"

Et compilez votre projet en liant la bibliothèque statique :
cc -Wall -Wextra -Werror votre_programme.c -L. -lft

## Resources
- Man pages (`man 3 <fonction>`)
- Documentation officielle du langage C
- **Utilisation de l'IA** : L'IA a été utilisée dans le cadre de ce projet pour la configuration et l'optimisation du workflow de développement dans le terminal, l'assistance au débogage du Makefile, ainsi que pour structurer et rédiger la documentation (comme ce README.md) en respectant strictement les consignes du sujet.
