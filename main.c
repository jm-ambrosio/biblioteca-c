#include <stdio.h>
#include "libft.h"

int	main(void)
{
	printf("=== Testes das funções básicas da libft ===\n\n");


	printf("isalpha('A') = %d\n", ft_isalpha('A'));
	printf("isalpha('z') = %d\n", ft_isalpha('z'));
	printf("isalpha('h') = %d\n\n", ft_isalpha('h'));


	printf("isdigit('5') = %d\n", ft_isdigit('5'));
	printf("isdigit('a') = %d\n\n", ft_isdigit('a'));


	printf("isalnum('9') = %d\n", ft_isalnum('9'));
	printf("isalnum('X') = %d\n", ft_isalnum('X'));
	printf("isalnum('#') = %d\n\n", ft_isalnum('#'));


	printf("isascii(65) = %d\n", ft_isascii(65));   // 'A'
	printf("isascii(200) = %d\n\n", ft_isascii(200));


	printf("isprint(' ') = %d\n", ft_isprint(' '));
	printf("isprint('\\n') = %d\n", ft_isprint('\n'));
	printf("isprint('~') = %d\n", ft_isprint('~'));

	printf("\n=== Fim dos testes ===\n");

	return (0);
}
