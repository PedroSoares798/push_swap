NAME = libftprintf_fd.a

SRCS = ft_printf_fd.c \
	   ft_putchar.c \
	   ft_putnbr_base.c \
	   ft_putnbr.c \
	   ft_putptr.c \
	   ft_putstr.c \
	   ft_putunbr.c \
	   ft_putfloat.c

LIB = /ft_printf_fd.h

CC = cc

FLAGS = -Wextra -Wall -Werror

OBJ = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	ar rcs $(NAME) $(OBJ)

%.o:%.c
	$(CC) $(FLAGS) -I$(LIB) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all re clean fclean