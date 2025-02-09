# variables

CLIENT_SRC = src/client.c
SERVER_SRC = src/server.c
CC = cc
CFLAGS = -Wall -Wextra -Werror
LIBS = lib/libft/libft.a	lib/ft_printf/libftprintf.a
CLIENT_NAME = client
SERVER_NAME = server
RM = rm -rf

# rules

all: mklibs $(CLIENT_NAME) $(SERVER_NAME)

mklibs:
	@make -sC lib/libft
	@make -sC lib/ft_printf

$(CLIENT_NAME): $(CLIENT_SRC) $(LIBS)
	$(CC) -I src/ $(CFLAGS) $^ -o $@

$(SERVER_NAME): $(SERVER_SRC) $(LIBS)
	$(CC) -I src/ $(CFLAGS) $^ -o $@

clean:
	$(RM) $(CLIENT_NAME) $(SERVER_NAME)
	@make -sC lib/libft clean
	@make -sC lib/ft_printf clean

fclean: clean
	@make -sC lib/libft fclean
	@make -sC lib/ft_printf fclean

re: fclean all
