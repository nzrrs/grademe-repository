#include <unistd.h>

int	main(int argc, char **argv)
{
	if(argc != 2){
		write(1, "e\n", 2);
		return 0;
	}
	else {
		int len = 0;
		for(int i = 0; argv[1][i]; i++)
			len++;			
		for (int i = len - 1; argv[1][i]; i--)
		{
			if(argv[1][i] == 'e'){
				write(1, "e\n", 2);
				return 0;
			}
		}
	}
	write(1, "\n",1);
	return (0);
}
