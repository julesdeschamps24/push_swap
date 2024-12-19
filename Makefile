CC=clang
NAME = push_swap
SRCS = main.c swap_instruction.c push_instruction.c rotate_instruction.c reverse_rotate_instruction.c instructions_utils.c redirection.c special_cases.c init_b.c
HEADER =
OBJS = $(SRCS:.c=.o)
LDFLAGS = 
CFLAGS = -Wall -Wextra -I libft/ -g # TODO remettre werror

ARGS ?= "2" "1" "3" "6" "5" "8"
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

run: all
	./$(NAME) $(ARGS)

run2: LDFLAGS += -fsanitize=address
run2: all
	./$(NAME) $(ARGS)

run3: all
	valgrind --show-leak-kinds=all --leak-check=full ./$(NAME) $(ARGS)  

visua: all
	./push_swap-testeur-max/tester_push_swap --gui

10: all
	./push_swap-testeur-max/tester_push_swap 10

100: all
	./push_swap-testeur-max/tester_push_swap 100

re: fclean all

.PHONY: all fclean clean run run2 re
