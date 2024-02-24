#include "../cub3d.h"

int	check_file(char *av)
{
	int	fd;

	fd = open(av, O_RDONLY);
	if (fd < 0)
	{
		printf("file can't be opened\n");
		close(fd);
		exit(1);
	}
	return (fd);
}

int	file_len(char *file)
{
	int		i;
	char	*str;
	int		fd;

	i = 0;
	fd = check_file(file);
	if (fd == -3)
		return (1);
	str = get_next_line(fd);
	while (str)
	{
		free(str);
		str = get_next_line(fd);
		i++;
	}
	return (i);
}

int	check_position(t_all *data)
{
	int	i;

	i = 0;
	while (data->parss.all[i])
	{
		if (ft_strlen(data->parss.all[i]))
			break ;
		i++;
	}
	data->parss.map_index = i;
	if (data->parss.map_index < data->parss.c_index)
		return (0);
	if (data->parss.map_index < data->parss.f_index)
		return (0);
	if (data->parss.map_index < data->parss.w_index)
		return (0);
	if (data->parss.map_index < data->parss.e_index)
		return (0);
	if (data->parss.map_index < data->parss.s_index)
		return (0);
	if (data->parss.map_index < data->parss.n_index)
		return (0);
	return (1);
}


int	check_file_name(char *av)
{
	char			*ptr;
	unsigned int	len;

	len = 3;
	ptr = ft_strchr(av, '.');
	if (!ptr)
		return (1);
	if (ft_strlen(ptr + 1) > len)
		len = ft_strlen(ptr + 1);
	if (ft_strncmp(ptr + 1, "cub", len))
		return (1);
	return (0);
}

int	read_file(char *file, t_all *data, int i)
{
	int		fd;
	int		len;
	char	*line;
	char	*trimed_line;

	len = file_len(file);
	data->len = len;
	fd = check_file(file);
	if (fd == -3 || len < 1)
		return (0);
	data->parss.all = malloc(sizeof(char *) * (len + 1));
	if (!data->parss.all)
		return (0);
	line = get_next_line(fd);
	trimed_line = ft_strtrim(line, "\n");
	while (line)
	{
		data->parss.all[i] = trimed_line;
		free(line);
		line = get_next_line(fd);
		trimed_line = ft_strtrim(line, "\n");
		i++;
	}
	data->parss.all[i] = NULL;
	return (1);
}
