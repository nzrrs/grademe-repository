#include <stddef.h>

char	*gm_strchr(const char *s, int c)
{
	int i = 0;
	while((unsigned char )s[i])
	{
		if((unsigned char )s[i] == (unsigned char )c)
			return (char *)&s[i];
		i++;
	}

	if(!s[i] && !(unsigned char)c)
		return (char *)&s[i];
	return (NULL);
}


