#include "cub3d.h"

int	main(int ac, char **av)
{
	t_all	data;

	if (ac == 2)
	{
		if (!parsser(av[1], &data))
			return (1);
		if (checker(&data))
			return (1);
		init_mlx(&data);
		raycasting(&data);
		mlx_hook(data.mlx.win, DESTROY, 1L << 17, mlx_close, &data);
		mlx_hook(data.mlx.win, KEY_RELEASE, 1L << 1, mlx_key_release, &data);
		mlx_hook(data.mlx.win, KEY_PRESS, 1L << 0, mlx_key, &data);
		mlx_loop_hook(data.mlx.mlx, mlx_keypress, &data);
		mlx_loop(data.mlx.mlx);
		return (0);
	}
	else
	{
		printf("Usage : ./cub3d <filename>\n");
		exit(1);
	}
	return (0);
}
