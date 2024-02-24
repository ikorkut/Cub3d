#include "../../cub3d.h"

int	check_characters(t_all *data)
{
	int	i;

	i = 0;
	while (data->valid.maps[i])
	{
		if (search(data->valid.maps[i], "10 NSEW"))
			return (1);
		i++;
	}
	return (0);
}

int	first_and_last_char(char **str, int map_len, int line_len)
{
	int	i;
	int	j;

	i = 1;
	while (i < map_len - 1)
	{
		j = 0;
		while (str[i][j] && str[i][j] == ' ')
			j++;
		if (str[i][j] != '1')
			return (1);
		j = line_len - 1;
		while (j > 0 && str[i][j] == ' ')
			j--;
		if (str[i][j] != '1')
			return (1);
		i++;
	}
	return (0);
}

int	zero_checker(t_all *data, int i, int j)
{
	if (data->valid.maps[i][j] == '0')
	{
		if (data->valid.maps[i][j - 1] == ' ')
			return (1);
		if (data->valid.maps[i][j + 1] == ' ')
			return (1);
		if (data->valid.maps[i - 1][j] == ' ')
			return (1);
		if (data->valid.maps[i + 1][j] == ' ')
			return (1);
	}
	return (0);
}

int	space_checker(t_all *data, int i, int j)
{
	if (data->valid.maps[i][j] == ' ')
	{
		if (data->valid.maps[i][j - 1] != '1' && data->valid.maps[i][j
			- 1] != ' ')
			return (1);
		if (data->valid.maps[i][j + 1] != '1' && data->valid.maps[i][j
			+ 1] != ' ')
			return (1);
		if (data->valid.maps[i - 1][j] != '1' && data->valid.maps[i
			- 1][j] != ' ')
			return (1);
		if (data->valid.maps[i + 1][j] != '1' && data->valid.maps[i
			+ 1][j] != ' ')
			return (1);
	}
	return (0);
}

int	middle_char_helper(t_all *data, int i, int j)
{
	char	arr[5];
	int		k;

	k = 0;
	arr[0] = 'W';
	arr[1] = 'S';
	arr[2] = 'E';
	arr[3] = 'N';
	arr[4] = 0;
	while (arr[k])
	{
		if (data->valid.maps[i][j] == arr[k])
		{
			if (data->valid.maps[i][j - 1] == ' ')
				return (1);
			if (data->valid.maps[i][j + 1] == ' ')
				return (1);
			if (data->valid.maps[i - 1][j] == ' ')
				return (1);
			if (data->valid.maps[i + 1][j] == ' ')
				return (1);
		}
		k++;
	}
	return (0);
}