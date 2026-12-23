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
		if((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z'))
		{
			if(str[i] == 'z') 
				ft_putchar('a');
			else if(str[i] == 'Z')
				ft_putchar('A');
			else 
				ft_putchar(str[i] + 1);
		}
		else 
			ft_putchar(str[i]);
		i++;
	}
	ft_putchar('\n');
}

int	main(int ac, char **av)
{
	if(ac != 2)
	{
		write(1, "wrong number of arguments\n",26);
		return 0;
	}
	ft_putstr(av[1]);
	return (0);
}
