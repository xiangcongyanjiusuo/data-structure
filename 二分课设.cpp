#include<stdio.h>


int main()
{
	int a[11]={16,74,60,43,54,90,46,31,29,88,77};
	
	int H[13]={0};
	int k,n;
	
	for( n=0 ; n<11 ; n++ )
	{	
		k = a[n]%13;
		
		
		while(H[k]!=0)
		{
			k = (k+1)%13;
		};
		
		if(H[k]==0)
		{
			H[k] = a[n];
		}
		
	}	
	
	for( n=0 ; n<14 ; n++)
	{
		printf("%d ",H[n]);
	}
	
	
	return 0;
}
