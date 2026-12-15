#include <unistd.h>
int main(int c,char**v){int i=0;if(c!=2)return write(1,"wrong number of arguments\n",26),0;while(v[1][i])i++;while(i--)write(1,v[1]+i,1);write(1,"\n",1);}