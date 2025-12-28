#include "ft_printf.h"

int	ft_putchar_count(char c)
{
	write(1, &c,1);
	return (1);
}
