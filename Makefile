CC=clang
NAME = push_swap
SRCS = main.c swap_instruction.c push_instruction.c rotate_instruction.c reverse_rotate_instruction.c
HEADER =
OBJS = $(SRCS:.c=.o)
LDFLAGS = 
CFLAGS = -Wall -Wextra -I libft/ # TODO remettre werror

LIBFT=libft/libft.a

all:$(NAME)


$(LIBFT):
	make -C libft

$(NAME): $(OBJS) $(LIBFT)
	$(CC) $(OBJS) $(LDFLAGS) $(LIBFT) -o $(NAME)

%.o : %.c $(HEADER)
	$(CC) $(CFLAGS) $< -c -o $@

fclean: clean
	rm -f $(OBJS) $(NAME)
	make -C libft fclean

clean:
	rm -f $(OBJS)
	make -C libft fclean

run: 
	# ./$(NAME) $(ARGS)
	cc push_instruction.c -fsanitize=address -g
	./a.out $(ARGS)

run2: all
	valgrind --show-leak-kinds=all --leak-check=full ./$(NAME) $(ARGS)  

re: fclean all

.PHONY: all fclean clean run run2 re
