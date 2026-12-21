#include <stddef.h>

char	*gm_strstr(const char *haystack, const char *needle)
{
	int i  = 0;
	int j = 0;
	while(haystack[i])
	{
		if(haystack[i] == needle[0]){
			j = 0;
			while(needle[j] && haystack[i + j] == needle[j])
				j++;
		}
		if(!needle[j]){
			return (char *)&haystack[i];
		}
		i++;
	}
	return (NULL);
}
