RM = rm -rf
CC = clang
CFLAGS = -Wall -Wextra -Werror
NASM = nasm
NASMFLAGS = -f elf64

NAME = libasm.a
SRCS = ft_read.s ft_strcmp.s ft_strcpy.s ft_strdup.s ft_strlen.s ft_write.s
MAIN = main.c

OBJ_DIR = obj

OBJ = $(SRCS:%.s=$(OBJ_DIR)/%.o)

OBJ_MAIN = $(OBJ) $(OBJ_DIR)/main.o

all: $(NAME)

$(NAME): $(OBJ)
	ar -rcs $(NAME) $(OBJ)

$(OBJ_DIR)/%.o: %.s
	@mkdir -p $(OBJ_DIR)
	nasm $(NASMFLAGS) $< -o $@

$(OBJ_DIR)/main.o: $(MAIN)
	@mkdir -p $(OBJ_DIR)
	$(CC) $(CFLAGS) -c $< -o $@

test: $(OBJ_MAIN)
	$(CC) $(CFLAGS) -o test $(OBJ_MAIN) -L. -lasm

clean:
	$(RM) $(OBJ_DIR)

fclean: clean
	$(RM) $(NAME) test

re: fclean all
