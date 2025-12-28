#include "ft_printf.h"

int	ft_putstr_count(char *s)
{
	int	counter;

	counter = 0;
	if(!s)
	{
		write(1,"(null)",6);
		return (6);
	}
	while (s[counter])
	{
		write(1, &s[counter],1);
		counter++;
	}
	return (counter);
}
