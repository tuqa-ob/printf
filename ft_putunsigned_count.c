#include "ft_printf.h"

int	ft_putunsigned_count(unsigned int n)
{
	int	len;

	len = 0;
	if (n > 9)
		len += ft_putunsigned_count(n / 10);
	len += ft_putchar_count((n % 10) + '0');
	return (len);
}
