#include <stdlib.h>

int *int_range(int from, int to)
{
	int size = 1;
	int i = 0;
	size += (from > to ? from - to : to - from);
	int *res = malloc(sizeof(int) * size);
	if(!res)
		return NULL;
	if(from > to){
		while(from >= to && i < size)
			res[i++] = from--; 
	}
	else {
		while(from <= to && i < size)
			res[i++] = from++; 
	}
	return res;	
}
