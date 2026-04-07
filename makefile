NAME = libasm.a
SRC_PATH = src
OBJ_PATH = obj
SRC_FILES = ft_strlen.s ft_strcpy.s ft_strcmp.s ft_write.s ft_read.s ft_strdup.s
TEST_FILE = main.c

NASM = nasm
ASM_FLAGS = -f elf64
CC = gcc
CFLAGS =

SRC = $(addprefix $(SRC_PATH)/, $(SRC_FILES))
OBJ = $(addprefix $(OBJ_PATH)/, $(SRC_FILES:.s=.o))

all: $(NAME)

$(OBJ_PATH)/%.o: $(SRC_PATH)/%.s
	mkdir -p $(OBJ_PATH)
	$(NASM) $(ASM_FLAGS) $< -o $@

$(NAME): $(OBJ)
	ar rcs $(NAME) $(OBJ)

test: $(NAME)
	@$(CC) $(TEST_FILE) -L. -lasm -o test
	@echo "--------------executing test--------------"
	@./test
	@rm -f test

clean:
	rm -rf $(OBJ_PATH)


fclean: clean
	rm -f $(NAME)

re: fclean all
