#include<stdio.h>
#include<stdlib.h>

#define safe 1
#define unsafe 0

int num=0;
int safety(int (*chess)[8],int j,int row)
{
	int k=safe,i,j;
	for(i=0;i<8;i++)	//判断列方向 
	{
		if(chess[x][i]!=0){k=unsafe;	break;}
	}
	for(i=x,j=y;i>=0&&j>=0;i--,j--)
	{
		if(chess[i][j]!=0){k=unsafe;	break;}
	}
	for(i=x,j=y;i<8&&j>=0;i++,j--)
	{
		if(chess[i][j]!=0){k=unsafe;	break;}
	}
	return k;
}


void count(int (*chess)[8],int row)
{		
	int i,j,k,m;
	int chess2[8][8];
	for(i=0;i<8;i++)					//将棋盘复制到虚拟棋盘中 
		for(j=0;j<8;j++)
		{
			chess2[i][j]=chess[i][j];
		}
	if(row==8)
	{
		num++;
		printf("这是第%d种情况\n",num); 
		for(i=0;i<8;i++)
		{
			for(j=0;j<8;j++)
				printf("%d ",chess[i][j]);
			printf("\n");
		}
		printf("\n");
	}
	else	
	{
		for(j=0;j<8;i++)
		{
			k=safety(chess,j,row);
			if(k==safe)
			{
				for(i=0;i<8;i++)
				{
					*(*(chess2+row)+i)=0;
				}
				*(*(chess2+row)+j)=1;
				count(chess2,row+1);
			}
		}
	}
} 


int main()
{
	int chess[8][8];
	int i,j,k,n=0;
	for(i=0;i<8;i++)
		for(j=0;j<8;j++)
			chess[i][j]=0;
	count(chess,n);
	printf("共有%d种",num);
	return 0;
}
