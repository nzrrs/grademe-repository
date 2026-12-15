#include <unistd.h>
int ft_strlen(char *str)
{
	int i = 0;
	while(str[i])
		i++;
	return i;
}

int is_space(int c)
{
	if((c >= 9 && c <= 13 ) || c == 32)
		return 1;
	return 0;
}

int is_alpha(int c)
{
	if((c >= 65 && c <=  90) || (c >= 97 && c <= 127))
		return 1;
	return 0;
}

void ft_putstr(char *str)
{
	int i = 0;
	while(str[i])
	{
		write(1, &str[i], 1);
		i++;
	}
}

int	main(int argc, char **argv)
{
	if(argc != 2)
	{
		ft_putstr("wrong number of arguments\n");
		return 0;
	}
	int i = ft_strlen(argv[1]) - 1;
	while(is_space(argv[1][i]))
		i--;
	int end = i;
	while(is_alpha(argv[1][i]) && !is_space(argv[1][i]))
		i--;
	int start = i + 1;
	while(start <= end)
	{
		write(1,&argv[1][start], 1);
		start++;
	}
	write(1, "\n", 1);
	return 0;
}
