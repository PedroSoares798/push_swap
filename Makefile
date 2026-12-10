NAME = push_swap.a

CC = cc

CFLAGS = -Wall -Werror -Wextra

SRC = data.c chunk_alg.c radix_alg.c main.c operations.c selection_alg.c stack.c stack_utils.c parse_args.c print_bench.c

LIBFT_DIR = libft
LIBFT = $(LIBFT_DIR)/libft.a

PRINTF_DIR = printf_fd
PRINTF = $(PRINTF_DIR)/libftprintf_fd.a

OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(LIBFT) $(PRINTF) $(OBJ)
	cp $(LIBFT) $(PRINTF) $(NAME)
	ar rcs $(NAME) $(OBJ)

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

$(PRINTF):
	$(MAKE) -C $(PRINTF_DIR)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -I$(LIBFT_DIR) -I$(PRINTF_DIR) -c $< -o $@

clean:
	rm -f $(OBJ) $(LIBFT_DIR)/%.o

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re