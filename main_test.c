#include <stdio.h>
#include <limits.h>
#include "ft_printf.h"

/* Compile: cc -Wall -Wextra main_test.c libftprintf.a -o test_printf
** Compare chaque sortie et chaque valeur de retour avec le vrai printf. */
int	main(void)
{
	int	r1;
	int	r2;

	r1 = ft_printf("char: %c %c\n", 'A', 0);
	r2 = printf("char: %c %c\n", 'A', 0);
	printf("retours: %d / %d\n", r1, r2);
	r1 = ft_printf("str: %s | %s\n", "hello", (char *)NULL);
	r2 = printf("str: %s | %s\n", "hello", (char *)NULL);
	printf("retours: %d / %d\n", r1, r2);
	r1 = ft_printf("ptr: %p | %p\n", (void *)main, (void *)NULL);
	r2 = printf("ptr: %p | %p\n", (void *)main, (void *)NULL);
	printf("retours: %d / %d\n", r1, r2);
	r1 = ft_printf("int: %d %i %d %d\n", 42, -42, 0, INT_MIN);
	r2 = printf("int: %d %i %d %d\n", 42, -42, 0, INT_MIN);
	printf("retours: %d / %d\n", r1, r2);
	r1 = ft_printf("uint: %u %u\n", 42u, UINT_MAX);
	r2 = printf("uint: %u %u\n", 42u, UINT_MAX);
	printf("retours: %d / %d\n", r1, r2);
	r1 = ft_printf("hex: %x %X %x\n", 255, 255, 0);
	r2 = printf("hex: %x %X %x\n", 255, 255, 0);
	printf("retours: %d / %d\n", r1, r2);
	r1 = ft_printf("percent: %%\n");
	r2 = printf("percent: %%\n");
	printf("retours: %d / %d\n", r1, r2);
	return (0);
}
