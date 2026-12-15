#include <unistd.h>

void ft_putchar(int c)
{
	write(1, &c, 1);
}

void ft_putstr(char *str)
{
	int i = 0;
	while(str[i])
	{
		ft_putchar(str[i]);
		i++;
	}
}

int is_space(int c){
	if ( (c >= 9 && c<= 13)  || c == 32)
		return 1;
	return 0;
}

int	main(int argc, char **argv)
{
	if(argc != 2){
		ft_putstr("wrong number of arguments\n");
		return 0;
	}

	int i = 0;
	while(is_space(argv[1][i]))
		i++;
	while(argv[1][i] && !is_space(argv[1][i])){
		ft_putchar(argv[1][i]);
		i++;
	}
	ft_putchar('\n');
	return 0;

}
