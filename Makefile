# variables

CLIENT_SRC = src/client.c
BONUS_CLIENT_SRC = bonus/client_bonus.c
SERVER_SRC = src/server.c
BONUS_SERVER_SRC = bonus/server_bonus.c
CC = cc
CFLAGS = -Wall -Wextra -Werror
LIBS = lib/libft/libft.a	lib/ft_printf/libftprintf.a
CLIENT_NAME = client
BONUS_CLIENT_NAME = client_bonus
SERVER_NAME = server
BONUS_SERVER_NAME = server_bonus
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

$(BONUS_CLIENT_NAME): $(BONUS_CLIENT_SRC) $(LIBS)
	$(CC) -I bonus/ $(CFLAGS) $^ -o $@

$(BONUS_SERVER_NAME): $(BONUS_SERVER_SRC) $(LIBS)
	$(CC) -I bonus/ $(CFLAGS) $^ -o $@

bonus: $(BONUS_CLIENT_NAME) $(BONUS_SERVER_NAME)

clean:
	$(RM) $(CLIENT_NAME) $(SERVER_NAME)
	$(RM) $(BONUS_CLIENT_NAME) $(BONUS_SERVER_NAME)
	@make -sC lib/libft clean
	@make -sC lib/ft_printf clean

fclean: clean
	@make -sC lib/libft fclean
	@make -sC lib/ft_printf fclean

re: fclean all
