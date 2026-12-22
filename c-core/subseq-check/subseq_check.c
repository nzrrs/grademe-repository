#include <unistd.h>

void ft_putchar(int c)
{
	write(1, &c,1);
}
int	ft_putstr(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		write (1, &str[i], 1);
		i++;
	}
	ft_putchar('\n');
	return 0;
}

int	main(int ac, char **av)
{
	if(ac != 3)
		return ft_putstr("wrong number of arguments");

	char *p1 = av[1];
	char *p2 = av[2];

	while(*p1 && *p2)
	{
		if(*p1 == *p2)
			p1++;
		p2++;
	}
	return !*p1 ? ft_putstr("yes") : ft_putstr("no");
}
