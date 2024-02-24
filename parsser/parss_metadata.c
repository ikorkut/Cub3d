#include "../cub3d.h"

void	init_data(t_all *data)
{
	data->parss.all = NULL;
	data->parss.ceiling = NULL;
	data->parss.floor = NULL;
	data->parss.south = NULL;
	data->parss.north = NULL;
	data->parss.east = NULL;
	data->parss.west = NULL;
}


int	get_metadata(t_all *data)
{
	if (get_ceiling(data))
		return (0);
	if (get_floor(data))
		return (0);
	if (get_north(data))
		return (0);
	if (get_south(data))
		return (0);
	if (get_east(data))
		return (0);
	if (get_west(data))
		return (0);
	return (1);
}

int	check_double_metadata(t_all *data)
{
	int	i;

	i = 0;
	while (data->parss.all[i])
	{
		if (!ft_strncmp(data->parss.all[i], "SO", 2))
			return (0);
		if (!ft_strncmp(data->parss.all[i], "WE", 2))
			return (0);
		if (!ft_strncmp(data->parss.all[i], "NO", 2))
			return (0);
		if (!ft_strncmp(data->parss.all[i], "EA", 2))
			return (0);
		if (!ft_strncmp(data->parss.all[i], "C", 1))
			return (0);
		if (!ft_strncmp(data->parss.all[i], "F", 1))
			return (0);
		i++;
	}
	return (1);
}

int	parss_metadata(char *av, t_all *data)
{
	init_data(data);
	if (check_file_name(av))
		return (printf("check your name file\n"), 0);
	if (!read_file(av, data, 0))
	{
		printf("check if file is empty\n");
		return (0);
	}
	if (!get_metadata(data))
	{
		free_all(data);
		free_metadata(data);
		printf("metadata is missing\n");
		return (0);
	}
	if (!check_double_metadata(data))
	{
		free_all(data);
		free_metadata(data);
		printf("metadata is doubled");
		return (0);
	}
	return (1);
}
