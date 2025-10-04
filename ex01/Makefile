NAME = zombie
CC = c++
CFLAGS = -Wall -Werror -Wextra -std=c++98

SRC = main.cpp\
	  Zombie.cpp \
	  zombieHorde.cpp

OBJ = $(SRC:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJ)

%.o: %.cpp
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

run: $(NAME)
	./$(NAME) Arnold

run2: $(NAME)
	valgrind --show-leak-kinds=all --leak-check=full ./$(NAME) Arnold

.PHONY = all clean fclean re run run2
