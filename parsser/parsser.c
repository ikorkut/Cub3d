#include "../cub3d.h"

int	parsser(char *av, t_all *data)
{
	if (!parss_metadata(av, data))
		return (0);
	if (!check_position(data))
	{
		free_all(data);
		free_metadata(data);
		printf("map is above a metadata");
		return (0);
	}
	parss_map(data, 0, 0, 0);
	if (!data->parss.map)
	{
		free_parsser(data);
		printf("missing map\n");
		return (0);
	}
	return (1);
}
