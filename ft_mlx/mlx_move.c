#include "../cub3d.h"

void	move_up(t_all *data)
{
	if (!check_wall(data, data->y_player + 1 * sin(data->direction_ang), \
	data->x_player + 1 * cos(data->direction_ang)))
	{
	data->x_player = data->x_player + 1 * cos(data->direction_ang);
	data->y_player = data->y_player + 1 * sin(data->direction_ang);
	}
}

void	move_down(t_all *data)
{
	if (!check_wall(data, data->y_player - 1 * sin(data->direction_ang), \
	data->x_player - 1 * cos(data->direction_ang)))
	{
		data->x_player = data->x_player - 1 * cos(data->direction_ang);
		data->y_player = data->y_player - 1 * sin(data->direction_ang);
	}
}

void	move_left(t_all *data)
{
	if (!check_wall(data, data->y_player - 1 * cos(data->direction_ang), \
	data->x_player + 1 * sin(data->direction_ang)))
	{
		data->x_player = data->x_player + 1 * sin(data->direction_ang);
		data->y_player = data->y_player - 1 * cos(data->direction_ang);
	}
}

void	move_right(t_all *data)
{
	if (!check_wall(data, data->y_player + 1 * cos(data->direction_ang), \
	data->x_player - 1 * sin(data->direction_ang)))
	{
		data->x_player = data->x_player - 1 * sin(data->direction_ang);
		data->y_player = data->y_player + 1 * cos(data->direction_ang);
	}
}
