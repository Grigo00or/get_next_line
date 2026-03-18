NAME = get_next_line.a

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRC = get_next_line.c \
      get_next_line_utils.c

OBJ = $(SRC:.c=.o)

all: $(NAME)

# bonus: $(BONUS_OBJ)
#	ar rcs $(NAME) $(BONUS_OBJ)

$(NAME): $(OBJ)
	ar rcs $(NAME) $(OBJ)

%.o: %.c get_next_line.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
