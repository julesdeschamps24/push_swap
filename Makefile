NAME = push_swap
B_NAME = checker

CC = cc
CFLAGS = -Wall -Wextra -Werror -I libft -I includes

LIBFT_DIR = libft/
SRC_DIR = src/
BNS_DIR = bonus/

LIBFT = $(LIBFT_DIR)libft.a
SRC = init_b.c instructions_utils.c main.c parsing.c parsing_2.c parsing_3.c push_b.c push_instruction.c redirection.c reverse_rotate_instruction.c rotate_instruction.c special_sort.c swap_instruction.c utils.c
B_SRC = instructions_utils_bonus.c main_bonus.c parsing_2_bonus.c parsing_3_bonus.c parsing_bonus.c push_instruction_bonus.c reverse_rotate_instruction_bonus.c rotate_instruction_bonus.c swap_instruction_bonus.c take_instructions_bonus.c check_sort_bonus.c

OBJ = $(SRC:.c=.o)
B_OBJ = $(B_SRC:.c=.o)

SRCS = $(addprefix $(SRC_DIR), $(SRC))
OBJS = $(addprefix $(SRC_DIR), $(OBJ))
B_SRCS = $(addprefix $(BNS_DIR), $(B_SRC))
B_OBJS = $(addprefix $(BNS_DIR), $(B_OBJ))

all: $(NAME)

bonus: $(B_NAME)

tester:
	git clone git@gitlab.com:nda-cunh/push_swap-testeur-max.git tester

$(NAME): $(OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

$(B_NAME): $(B_OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(B_OBJS) $(LIBFT) -o $(B_NAME)

$(SRC_DIR)%.o: $(SRC_DIR)%.c
	$(CC) $(CFLAGS) -c $< -o $@

$(BNS_DIR)%.o: $(BNS_DIR)%.c
	$(CC) $(CFLAGS) -c $< -o $@

$(LIBFT): 
	make -sC libft

tclean:
	rm -rf tester
	rm -rf visualizer
clean:
	rm -f $(OBJS) $(B_OBJS)
	make fclean -sC $(LIBFT_DIR)

fclean: 
	rm -f $(OBJS) $(B_OBJS) $(NAME) $(B_NAME)
	make fclean -sC $(LIBFT_DIR)

re: fclean all

bre: fclean bonus

.PHONY: all bonus tester clean tclean fclean re bre
