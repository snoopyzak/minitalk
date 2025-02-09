#variables

SRC 	= 	ft_printf.c ft_putchar_pf.c ft_puthex_maj_pf.c \
			ft_puthex_mini_pf.c ft_putnbr_pf.c ft_putptr_pf.c \
       		ft_putstr_pf.c ft_putuint_pf.c
OBJ 	= $(SRC:.c=.o)
CC		= cc
CFLAGS 	= -Wall -Wextra -Werror
NAME 	= libftprintf.a
AR 		= ar -rcs
RM 		= rm -rf

#rules

all 	: $(NAME)

$(NAME) : $(OBJ)
	$(AR) $(NAME) $(OBJ)

%.o 	: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean 	:
	$(RM) $(OBJ)

fclean 	: clean
	$(RM) $(NAME)

re 		: fclean all
