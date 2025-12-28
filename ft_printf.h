#ifndef FT_PRINTF_H
#define FT_PRINTF_H

#include <stdarg.h>
#include <unistd.h>
#include <stdint.h>

int	ft_printf(const char *, ...);
int	ft_putchar_count(char c);
int	ft_putptr_count(void *ptr);
int	ft_putunsigned_count(unsigned int n);
int	ft_puthex_count(unsigned int n, char *base);
int	ft_putstr_count(char *s);
int	ft_putnbr_count(int n);

#endif
