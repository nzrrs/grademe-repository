#include <unistd.h>

void ft_putchar(int c)
{
	write(1, &c, 1);
}

int is_ualpha(int c){
	return (c >= 65 && c  <= 90 );
}

int is_lalpha(int c){
	return (c >= 97 && c  <= 122 );
}

int	main(int argc, char **argv)
{
	(void)argc;
	(void)argv;
	int i  = 0;
	if (argc != 2)
		write(1, "wrong number of arguments", 25);
	else {
		while(argv[1][i])	
		{
			if(is_lalpha(argv[1][i])){
				if(argv[1][i] >= 97 && argv[1][i] <= 109)
					ft_putchar(argv[1][i] + 13);
				else 
					ft_putchar(argv[1][i] - 13);
			}
			else if(is_ualpha(argv[1][i])){

				if(argv[1][i] >= 65 && argv[1][i] <= 77 )
					ft_putchar(argv[1][i] + 13);
				else 
					ft_putchar(argv[1][i] - 13);
			}
			else 
				ft_putchar(argv[1][i]);
			i++;	
		}
	}
	ft_putchar('\n');
	return (0);
}
