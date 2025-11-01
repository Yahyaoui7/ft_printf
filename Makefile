
SRC = ft_print_char.c \
	ft_print_str.c \
	ft_print_nbr.c \
	ft_print_unsigned.c \
	ft_print_hex.c \
	ft_print_ptr.c \
	ft_format_checker.c\
	ft_printf.c

NAME = libftprintf.a
CC = cc
CFLAGS = -Wall -Wextra -Werror
AR = ar rcs
RM = rm -f
OBJ = $(SRC:.c=.o)

all: $(NAME)


$(NAME): $(OBJ)
	$(AR) $(NAME) $(OBJ)

%.o: %.c ft_printf.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re

