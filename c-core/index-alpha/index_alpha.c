#include <unistd.h>

void ft_putchar(int c)
{
	write(1, &c, 1);
}

void ft_putstr(char *str)
{
	int i = 0;
	while( str[i])
	{
		ft_putchar(str[i]);
		i++;
	}
}

void ft_pwi(char c)
{
	int i = 0;
	int index = 0;
	if(c >= 97 && c <= 122 )	
		index = c - 97;
	else if (c >= 65 && c <= 90 )
		index = c - 65;
	while(i < index )
	{
		ft_putchar(c);
		i++;
	}
}

int is_alpha(int c)
{
	if((c >= 97 && c <= 122 )	|| (c >= 65 && c <= 90 ))
		return 1;
	return 0;
}

int	main(int argc, char **argv)
{
	int i;

	if ( argc != 2 )
	{
		ft_putstr("wrong number of arguments\n");
		return 0;
	}

i = 0;
	while(argv[1][i])
	{
		if(is_alpha(argv[1][i])){
			ft_pwi(argv[1][i]);
		}
		else 
			ft_putchar(argv[1][i]);
		i++;
	}
	ft_putchar('\n');
	return (0);
}
