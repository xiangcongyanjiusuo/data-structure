#include<stdio.h>
#define MAX 11
typedef struct SqList
{
	int r[MAX]/*={2 8 6 7 9 3 10 1 4 5}*/;
	int length/*=10*/;
}SqList;
 
void InsertSort(SqList &L)
{
	//对顺序表作折半查入排序
	
	int i,j,k;
	
	for( i=2 ; i<=L.length ; i++ ) 
	{
		if( L.r[i] < L.r[i-1] )
		{
			//"<"时，需将L.r[i]插入有序子表
			
			L.r[0] = L.r[i];	//复制为哨兵
			
			//以下为折半 
			int low = 1,high = i-1;
			int mid;
			j=i-1;
			
			while( low <= high ) 
			{
				mid = (low+high)/2;
				printf("\n%d",L.r[mid]);
				if( L.r[mid] > L.r[0] )
				{
				
					for( ; j>=mid ; j-- )
					{
						L.r[j+1] = L.r[j];	//记录后移 
					}
					j=mid;
					
					high = mid - 1;
					
				}
				
				if( L.r[mid] < L.r[0] )
				{
					low = mid + 1;
				} 
				
			
			}
			L.r[mid] = L.r[0];	//插入到正确位置 
		}
	}
}
int main()
{
	SqList L;
	for( int i=1 ; i<MAX ; i++ )
	{
		scanf("%d",&L.r[i]);
	}
	L.length=MAX;
	for( int i=1 ; i<MAX ; i++ )
	{
		printf("%d ",L.r[i]);
	}
	InsertSort(L);
	for( int i=1 ; i<MAX ; i++ )
	{
		printf("%d ",L.r[i]);
	}
	
	return 0;
}
