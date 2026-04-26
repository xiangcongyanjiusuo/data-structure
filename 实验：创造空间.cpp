#include<stdio.h>
#include<stdlib.h>

int main()
{
	int (*p)[4];
	p=(int (*)[4])malloc(4*4*4);
	return 0;
}
