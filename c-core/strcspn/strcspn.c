#include <stddef.h>

size_t	gm_strcspn(const char *s, const char *reject)
{
	int i = 0;
	int seen[265] = {0};

	while (reject[i])
	{
		unsigned char c = reject[i];
		if(!seen[c])
			seen[c] = 1;
		i++;
	}
	i = 0;
	while(s[i] && !seen[(unsigned char )s[i]])
		i++;
	return i;
}
