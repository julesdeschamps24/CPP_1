NAME = zombie
CC = c++
CFLAGS = -Wall -Werror -Wextra -std=c++98

SRC = main.cpp\
	  randomChump.cpp \
	  newZombie.cpp \
	  Zombie.cpp 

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
	./$(NAME) Jules_from_stack Jules_from_heap

.PHONY = all clean fclean re run
