#include "ft_printf.h"

int	ft_puthex_count(unsigned int n, char *base)
{
	int	len;

	len = 0;
	if (n >= 16)
		len += ft_puthex_count(n / 16, base);
	len += ft_putchar_count(base[n % 16]);
	return (len);
}
