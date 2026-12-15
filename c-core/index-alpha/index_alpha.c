#include <unistd.h>

void ft_putchar(int c)
{
	write(1, &c, 1);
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
	return ((c >= 97 && c <= 122 )	|| (c >= 65 && c <= 90 ));
}

int	main(int argc, char **argv){
	int i = 0;

	if ( argc != 2 )
	{
		write(1, "wrong number of arguments\n",26);
		return 0;
	}

	while(argv[1][i])
	{
		if(is_alpha(argv[1][i]))
			ft_pwi(argv[1][i]);
		else 
			ft_putchar(argv[1][i]);
		i++;
	}
	ft_putchar('\n');
	return (0);
}