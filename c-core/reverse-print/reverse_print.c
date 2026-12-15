#include <unistd.h>

int	main(int argc, char **argv)
{
	if(argc == 2){
	int i = 0;
	for(; argv[1][i]; i++);
	for(; i --> 0 ;)
		write(1, &argv[1][i], 1);
	write(1,"\n", 1);
	}
	else 
		write(1, "wrong number of arguments\n", 26);
	return (0);
}
