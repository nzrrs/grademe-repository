#include <stddef.h>

int match(int c, const char *reject)
{
	int i = 0;
	while(reject[i])
	{
		if(reject[i] == c)
			return 1;
		i++;
	}
	return 0;
}
size_t	gm_strcspn(const char *s, const char *reject)
{
int i = 0;	

while(s[i] && !match(s[i], reject))
{
	i++;
}
return i;
}
