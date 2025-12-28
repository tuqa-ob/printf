#include "ft_printf.h"

int	ft_putnbr_count(int n)
{
	long	num;
	int	counter;

	counter = 0;
	num = n;
	if (num < 0)
	{
		num = -num;
		counter += ft_putchar_count('-');
	}
	if (num > 9)
		counter += ft_putnbr_count(num / 10);
	counter += ft_putchar_count((num % 10) + '0');
	return (counter);
}
