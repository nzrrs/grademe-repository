#include "list.h"
#include <stddef.h>

int	detect_cycle(ListNode *list)
{
	ListNode *tortois = list;
	ListNode *hare = list;
	while(hare && hare->next)
	{
		tortois = tortois->next; 
		hare = hare->next->next; 
		if(tortois == hare)
			return 1;
	}
	return 0;

}
