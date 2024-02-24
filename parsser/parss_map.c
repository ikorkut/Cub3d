#include "../cub3d.h"

int	is_empty(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (!((str[i] >= 9 && str[i] <= 13) || (str[i] == ' ')))
			return (1);
		i++;
	}
	return (0);
}

void	parss_map(t_all *data, int i, int len, int temp)
{
	i = data->parss.map_index;
	while (data->parss.all[i] && !is_empty(data->parss.all[i]))
		i++;
	if (!data->parss.all[i])
	{
		data->parss.map = NULL;
		free_all(data);
		return ;
	}
	temp = i;
	while (data->parss.all[i])
	{
		i++;
		len++;
	}
	data->parss.map = malloc(sizeof(char *) * (len + 1));
	i = 0;
	while (data->parss.all[temp])
	{
		data->parss.map[i] = ft_strdup(data->parss.all[temp]);
		temp++;
		i++;
	}
	data->parss.map[i] = NULL;
	free_all(data);
}
