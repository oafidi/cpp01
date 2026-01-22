Compiler = c++
Flags = -Wall -Wextra -Werror -std=c++98
Name = weapon
SRCS = main.cpp HumanA.cpp HumanB.cpp Weapon.cpp
OBJS = $(SRCS:.cpp=.o)
HEADERS = HummanA.hpp HummanB.hpp

all: $(Name)

$(Name): $(OBJS)
	$(Compiler) $(Flags) -o $(Name) $(OBJS)

%.o: %.cpp $(HEADERS)
	$(Compiler) $(Flags) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(Name)

re: fclean all

.PHONY: all clean fclean re
