NAME	= libftprintf.a
CC	= cc
CFLAGS	= -Wall -Wextra -Werror
SRCS	= ft_printf.c\
	  ft_putchar_count.c\
	  ft_putnbr_count.c\
	  ft_putstr_count.c\
	  ft_puthex_count.c\
	  ft_putptr_count.c\
	  ft_putunsigned_count.c\

OBJS	= $(SRCS:.c=.o)

all : $(NAME)

$(NAME):$(OBJS)
	ar rcs $(NAME) $(OBJS)

%.o : %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean : 
	rm -f $(OBJS)

fclean : clean 
	rm -f $(NAME)

re : fclean all

.PHONY : all clean fclean re
