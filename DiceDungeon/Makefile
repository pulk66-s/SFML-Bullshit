##
## EPITECH PROJECT, 2021
## DiceDungeon
## File description:
## Makefile
##

CC 			= g++
SRC 		= src/main.cpp \
			src/Classes/SFML/Window.cpp \
			src/Classes/SFML/Shapes/Rectangle.cpp \
			src/Classes/SFML/Shapes/Button.cpp \
			src/Classes/SFML/Text.cpp
CPPFLAGS	= -Wall -Wextra -lsfml-graphics -lsfml-window -lsfml-system -g3
OBJ 		= $(SRC:.cpp=.o)
TEST_SRC	= ${wildcard tests/*.cpp}
TEST_FLAGS	= $(CFLAGS) -lcriterion --coverage
NAME		= DD

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(OBJ) $(CPPFLAGS) -o $(NAME)

clean:
	$(RM) $(OBJ)
	$(RM) *~
	$(RM) '#*#'

fclean: clean
	$(RM) *.o
	$(RM) *.gcda
	$(RM) *.gcno
	$(RM) $(NAME)

re:     fclean all