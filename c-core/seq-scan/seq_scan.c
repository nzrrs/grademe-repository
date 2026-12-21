#include <unistd.h>

int	ft_tolower(int c)
{
	if (c >= 'A' && c <= 'Z')
		return (c + 32);
	else
		return (c);
}

void	ft_putstr(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		write (1, &str[i], 1);
		i++;
	}
}

int	main(int ac, char **av)
{
	if(ac != 3){
		write(1, "wrong number of arguments\n", 26);
		return 0;
	}

	char *p1 = av[1];
	char *p2 = av[2];

	while(*p1 && *p2)
	{
		if(ft_tolower(*p1) == ft_tolower(*p2))
				p1++;
		p2++;
	}

	if(!*p1)
		ft_putstr(av[1]);
	write(1, "\n", 1);
	return (0);
}
