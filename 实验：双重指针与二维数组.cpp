#include<stdio.h>
int main()
{
	char a[5][5]={"123","345"};
	char **p;
	p=a;
	printf("%c",**p);
	return 0;
}
