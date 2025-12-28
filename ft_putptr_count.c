#include "ft_printf.h"

static int	ft_puthex_ptr(uintptr_t address)
{
	char	*hexa;
	int	count;

	count = 0;
	hexa = "0123456789abcdef";
	if (address >= 16)
		count += ft_puthex_ptr(address / 16);
	count += ft_putchar_count(hexa[address % 16]);
	return (count);
}

int	ft_putptr_count(void *ptr)
{
	uintptr_t	address;
	int	len;

	len = 0;
	if (!ptr)
		return (write(1,"(nil)",5));
	len = 2;
	write(1, "0x", 2);
	address = (uintptr_t)ptr;
	len += ft_puthex_ptr(address);
	return (len);
}
