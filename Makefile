NAME = cub3D_V3
LIBS_DIR = ./libs
LIBFT_DIR = $(LIBS_DIR)/libft
OBJDIR = objects
LIBFT = $(LIBFT_DIR)/libft.a
PRINTF = $(PRINTF_DIR)/libftprintf.a
MLX42_DIR = $(LIBS_DIR)/MLX42
MLX42 = $(MLX42_DIR)/build/libmlx42.a

CC = gcc

CFLAGS = -Wall -Wextra -Werror
MLXFLAGS = -I$(MLX42_DIR)/include -ldl -lglfw -pthread -lm

SRC = main.c \
	window.c \
	hooks.c \
	init.c \

INPUT_DIR = input/

SRC += $(INPUT_DIR)arrows.c \

SRC:= $(addprefix src/, $(SRC))
OBJ = $(SRC:.c=.o)
OBJ = $(patsubst src/%.c,$(OBJDIR)/%.o,$(SRC))

all: $(NAME)

$(LIBFT):
	@echo "Compiling Libft..."
	@make -C $(LIBFT_DIR) > /dev/null
	@echo "Libft compiled."

$(MLX42):
	@echo "Compiling MLX42..."
	if [ ! -d "$(MLX42_DIR)/build" ]; then \
		if [ ! -d "$(MLX42_DIR)" ]; then \
			git clone https://github.com/codam-coding-college/MLX42.git $(MLX42_DIR); \
		fi; \
		mkdir -p $(MLX42_DIR)/build; \
	fi
	@cd $(MLX42_DIR) && cmake -B build > /dev/null 2>&1 && cmake --build build -j4 > /dev/null 2>&1
	@echo "✓ MLX42 compiled."

$(NAME): $(OBJ) $(LIBFT) $(MLX42)
	@echo "Linking $(NAME)..."
	@$(CC) $(CFLAGS) $(OBJ) $(LIBFT) $(MLX42) $(MLXFLAGS) -o $(NAME) > /dev/null
	@echo "✓ $(NAME) compiled successfully."

$(OBJDIR)/%.o: src/%.c
	@echo "Compiling $<..."
	@mkdir -p $(dir $@)
	@$(CC) $(CFLAGS) -I./include -I$(LIBFT_DIR) -I$(MLX42_DIR)/include -c $< -o $@ > /dev/null

clean:
	@rm -rf $(OBJDIR)
	@make -C $(LIBFT_DIR) clean
	@echo "Cleaned object files."

fclean: clean
	@rm -f $(NAME)
	@make -C $(LIBFT_DIR) fclean
	@echo "Removed $(NAME) executable."

re: fclean all

.PHONY: all clean fclean re
