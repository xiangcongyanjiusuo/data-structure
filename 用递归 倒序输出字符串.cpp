#include<stdio.h>
#include<stdlib.h>
void print()
{
	char a;
	scanf("%c",&a);
	if(a!='#')	print();
	if(a!='#')	printf("%c",a);
}
int main()
{
	print();
	return 0;
}

