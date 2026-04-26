#include<stdio.h>
#include<stdlib.h>

int FeiBo(int i)
{
	if(i==0||i==1)
		return i;
	else
		return(FeiBo(i-1)+FeiBo(i-2));
}

int main()
{
	int i,k; 
	printf("请输入想要得到的斐波那契第几个元素:");
	scanf("%d",&i);
	k=FeiBo(i);
	printf("%d",k);  
}
