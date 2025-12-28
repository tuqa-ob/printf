#include "ft_printf.h"

int	check_type(va_list arg, char type)
{
	int	len;

	if (type == 'c')
		return (ft_putchar_count(va_arg(arg, int)));
	else if (type == 's')
		return (ft_putstr_count(va_arg(arg, char *)));
	else if (type == 'd' || type == 'i')
		return (ft_putnbr_count(va_arg(arg, int)));
	else if (type == 'p')
		return (ft_putptr_count(va_arg(arg, void *)));
	else if (type == 'u')
		return (ft_putunsigned_count(va_arg(arg, unsigned int)));
	else if (type == 'x')
		return (ft_puthex_count(va_arg(arg, unsigned int), "0123456789abcdef"));
	else if (type == 'X')
		return (ft_puthex_count(va_arg(arg, unsigned int), "0123456789ABCDEF"));
	else if (type == '%')
		return (ft_putchar_count('%'));
	else
	{
		len = 0;
		len += write(1, "%", 1);
		len += write(1, &type, 1);
		return (len);
	}
}

int	ft_printf(const char *format, ...)
{
	va_list	arg;
	int		i;
	int		len;

	i = 0;
	len = 0;
	va_start(arg, format);
	while (format[i])
	{
		if (format[i] == '%')
		{
			len = len + check_type(arg, format[i + 1]);
			i++;
		}
		else
			len = len + ft_putchar_count(format[i]);
		i++;
	}
	va_end(arg);
	return (len);
}
