NAME = polymorphism
CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98
SRCS = main.cpp animal.cpp dog.cpp cat.cpp wrongAnimal.cpp wrongCat.cpp wrongDog.cpp
OBJS = $(SRCS:.cpp=.o)
HEADERS = animal.hpp dog.hpp cat.hpp wrongAnimal.hpp wrongCat.hpp wrongDog.hpp

all: $(NAME)

$(NAME): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(NAME) $(OBJS)

%.o: %.cpp $(HEADERS)
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re