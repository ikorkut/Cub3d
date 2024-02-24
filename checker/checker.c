#include "../cub3d.h"

int	checker(t_all *data)
{
	if (color_checker(data))
		return (1);
	if (texture_checker(data))
	{
		free_map(data);
		free_textures(data);
		return (1);
	}
	if (map_checker(data))
	{
		free_textures(data);
		return (1);
	}
	return (0);
}