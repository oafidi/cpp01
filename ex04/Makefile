Compiler = c++
Flags = -Wall -Wextra -Werror -std=c++98
Name = stream
SRCS = main.cpp
OBJS = $(SRCS:.cpp=.o)

all: $(Name) 

$(Name): $(OBJS)
	$(Compiler) $(Flags) -o $(Name) $(OBJS)

%.o: %.cpp
	$(Compiler) $(Flags) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(Name)

re: fclean all

.PHONY: all clean fclean re
