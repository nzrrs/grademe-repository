#include <unistd.h>

int ft_strlen(char *str)
{
	int i = 0;
	for(; str[i]; i++);
	return i;
}
int	main(int argc, char **argv)
{
	if(argc != 2){
		write(1, "wrong number of arguments\n", 26);
		return 0;
	}
	for(int i = ft_strlen(argv[1]) - 1 ; i >= 0 ; i--)
	{
		write(1, &argv[1][i], 1);
	}
	write(1,"\n", 1);
	return (0);
}
