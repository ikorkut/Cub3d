#include "../cub3d.h"

void	free_all(t_all *data)
{
	int	i;

	i = 0;
	while (data->parss.all[i])
		free(data->parss.all[i++]);
	free(data->parss.all);
}

void	free_parsser(t_all *data)
{
	free(data->parss.floor);
	free(data->parss.ceiling);
	free(data->parss.east);
	free(data->parss.west);
	free(data->parss.north);
	free(data->parss.south);
}