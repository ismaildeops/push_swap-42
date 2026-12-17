NAME    = push_swap
CC      = cc
CFLAGS  = 

SRC     = operation_part_one.c ft_atoi.c utlis.c operation_part_two.c operation_part_three.c main.c parse.c valid.c sort_simple.c sort_medium.c disorder.c adaptive.c sort_complex.c sort_small.c ft_split.c ft_strcmp.c
OBJ     = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	cc $(OBJ) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) -c $(CFLAGS) $< -o $@

clean:
	rm -f $(OBJ) 

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: clean
