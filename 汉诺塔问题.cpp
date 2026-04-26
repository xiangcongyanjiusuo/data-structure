#include<stdio.h>
#include<stdlib.h>
void move(char x,char z)
{
	printf("%c-->%c\n",x,z);	
}
void HanNo(char x,char y,char z,int n)			//从x移到z 
{
	if(1==n)
	{
		printf("%c-->%c\n",x,z);
	}	
	else
	{
		HanNo(x,z,y,n-1);
		move(x,z);
		HanNo(y,x,z,n-1);
	}
	
} 
int main()
{
	int n;
	scanf("%d",&n);
	char x='x',y='y',z='z';
	printf("下面输出汉诺塔排序\n");
	HanNo(x,y,z,n);
	return 0;
}
