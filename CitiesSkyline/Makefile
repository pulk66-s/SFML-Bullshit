CC			= g++
SRC			= src/main.cpp \
			src/Classes/Game/Menu/MainMenu.cpp \
			src/Classes/Game/Menu/GameMenu.cpp \
			src/Classes/Game/Menu/Switcher.cpp \
			src/Classes/Game/Menu/MenuFactory.cpp \
			src/Classes/Game/Menu/OptionMenu.cpp \
			src/Classes/Game/Menu/AMenu.cpp \
			src/Classes/Game/Layers/ALayer.cpp \
			src/Classes/Game/Layers/MarketLayer.cpp \
			src/Classes/Game/Layers/Market/AItem.cpp \
			src/Classes/Game/Layers/Market/RoadItem.cpp \
			src/Classes/Game/Layers/UserLayer.cpp \
			src/Classes/Game/System/User.cpp \
			src/Classes/Game/System/Map.cpp \
			src/Classes/Engine/System/Window.cpp \
			src/Classes/Engine/Graphics/Text.cpp \
			src/Classes/Engine/Graphics/Rectangle.cpp \
			src/Classes/Engine/Graphics/Sprite.cpp
OBJ			= $(SRC:.cpp=.o)
CPPFLAGS	= -W -Wall -Wextra -Werror -Isrc/Classes -Isrc/Interfaces
LDFLAGS		= -lsfml-graphics -lsfml-window -lsfml-system
NAME		= cities


all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(OBJ) $(LDFLAGS) -o $(NAME)

clean:
	$(RM) $(OBJ)

fclean: clean
	$(RM) $(NAME)

re: fclean all