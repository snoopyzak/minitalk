# variables

CLIENT_SRC = src/client.c
SERVER_SRC = src/server.c
CC = cc
CFLAGS = -Wall -Wextra -Werror
LIBFT = lib/libft/libft.a
PRINTF = lib/ft_printf/libftprintf.a
CLIENT_NAME = client
SERVER_NAME = server
RM = rm -rf

# rules

all: $(LIBFT) $(PRINTF) $(CLIENT_NAME) $(SERVER_NAME)

$(LIBFT):
	make -sC lib/libft

$(PRINTF):
	make -sC lib/ft_printf

$(CLIENT_NAME): $(CLIENT_SRC) $(LIBFT) $(PRINTF)
	$(CC) -I src/ $(CFLAGS) $^ -o $@

$(SERVER_NAME): $(SERVER_SRC) $(LIBFT) $(PRINTF)
	$(CC) -I src/ $(CFLAGS) $^ -o $@

clean:
	make -sC lib/libft clean
	make -sC lib/ft_printf clean

fclean: clean 
	$(RM) $(CLIENT_NAME) $(SERVER_NAME)
	make -sC lib/libft fclean
	make -sC lib/ft_printf fclean

re: fclean all
