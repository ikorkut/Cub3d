CC = gcc
NAME = Cub3d
HEADER = cub3d.h
FLAGS = -Wall -Wextra -Werror -Imlx -I./minilibx-linux -g
LIBFLAGS = -I./minilibx-linux -L./minilibx-linux -lmlx -L/usr/lib -lXext -lX11 -lm -lz
MLX_LIB = minilibx-linux/libmlx.a
GET_NEXT_LINE = /utils/get_next_line/
LIBFT_LIB = utils/libft/libft.a
LIBFT_HEADER = utils/libft/libft.h
GNl_HEADER = utils/get_next_line/get_next_line.h


SRC = main.c parsser/parsser.c parsser/parss_colors.c parsser/parss_metadata.c\
		parsser/parss_map.c parsser/parss_textures.c parsser/parsser_utils.c\
		free/free.c \
		checker/checker.c checker/color_checker/color_checker.c checker/color_checker/color_checker_utils.c\
		checker/texture_checker/texture_checker.c checker/texture_checker/texture_checker_utils.c checker/map_checker/map_checker.c\
		checker/map_checker/check_characters.c checker/map_checker/map_checker_utils.c checker/map_checker/check_wall.c checker/map_checker/check_valid_map.c checker/map_checker/init_angle.c\
		raycasting/raycasting.c ft_mlx/mlx_key.c ft_mlx/mlx_init.c ft_mlx/mlx_move.c ft_mlx/mlx_rotate.c\
		free/free2.c   \
		 raycasting/math.c raycasting/draw_ray.c\
		raycasting/intersections.c raycasting/intersections2.c

SRC_OBJ = $(SRC:.c=.o)
GNL_SRC = $(addprefix utils/get_next_line/,get_next_line.c get_next_line_utils.c)
GNL_OBJ = $(GNL_SRC:.c=.o)

%.o:%.c
	$(CC) $(FLAGS) -c $< -o $@

All:$(NAME)

$(NAME):$(MLX_LIB) $(LIBFT_LIB) $(GNL_OBJ) $(SRC_OBJ)
	$(CC) $(FLAGS) $(SRC_OBJ) $(GNL_OBJ) $(LIBFT_LIB)  $(LIBFLAGS) $(MLX_LIB) -o $(NAME)

$(LIBFT_LIB):$(LIBFT_HEADER)
	make -C utils/libft/


$(GET_NEXT_LINE)%.o:$(GET_NEXT_LINE)%.c $(GNL_HEADER)
	$(CC) $(FlAGS) -c $< -o $@


$(MLX_LIB):
	make -C minilibx-linux 2> /dev/null

clean:
	rm -rf $(SRC_OBJ)
	rm -rf $(GNL_OBJ)
	make fclean -C utils/libft
	make clean -C minilibx-linux

fclean:clean
	rm -rf $(NAME)

re:fclean $(NAME)


.PHONY:get_next_line all fclean clean
