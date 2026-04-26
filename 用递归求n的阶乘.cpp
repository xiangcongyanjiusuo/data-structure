#include<stdio.h>
#include<stdlib.h>
int NJie(int n)
{
	if(n==0)
		return 1;
	else
		return (NJie(n-1)*n);

}
int main()
{
	int i,k;
	printf("请输入要求的n的阶乘:"); 
	scanf("%d",&i);
	k=NJie(i);
	printf("%d",k);
	return 0; 
}

