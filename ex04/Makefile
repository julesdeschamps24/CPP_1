NAME = sed
CC = c++
CFLAGS = -Wall -Werror -Wextra -std=c++98

SRC = main.cpp 

OBJ = $(SRC:.cpp=.o)

ARGS = "test" "a" "z"

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJ)

%.o: %.cpp
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME) $(ARGS).replace

re: fclean all

run: $(NAME)
	./$(NAME) $(ARGS)

run2: $(NAME)
	valgrind --show-leak-kinds=all --leak-check=full --track-fds=yes ./$(NAME) $(ARGS)

.PHONY = all clean fclean re run run2
