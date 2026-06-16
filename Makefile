# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: ragolden <ragolden@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/06/13 19:47:25 by ragolden          #+#    #+#              #
#    Updated: 2026/06/13 19:52:54 by ragolden         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME	= fractol

CC		= cc
CFLAGS	= -Wall -Wextra -Werror -O2
LFLAGS	= -L./mlx -lmlx -lXext -lX11 -lm

LIBFT	= ./libft/libft.a
MLX		= ./mlx/libmlx.a

SRCS	=	srcs/main.c		\
			srcs/render.c	\
			srcs/fractals.c	\
			srcs/color.c	\
			srcs/moves.c	\
			srcs/utils.c

OBJ_DIR	= obj
OBJS	= $(SRCS:srcs/%.c=$(OBJ_DIR)/%.o)

all: $(NAME)

$(OBJ_DIR)/%.o: srcs/%.c
	@mkdir -p $(OBJ_DIR)
	$(CC) $(CFLAGS) -I./includes -I./mlx -I./libft -c $< -o $@

$(NAME): $(LIBFT) $(MLX) $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) $(LFLAGS) -o $(NAME)

$(LIBFT):
	$(MAKE) -C ./libft

$(MLX):
	$(MAKE) -C ./mlx

clean:
	$(MAKE) -C ./libft clean
	$(MAKE) -C ./mlx clean
	rm -rf $(OBJ_DIR)

fclean: clean
	$(MAKE) -C ./libft fclean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re