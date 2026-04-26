#include<stdio.h>
#include<stdlib.h>

typedef int Status; 

Status fz( FILE *fp1, FILE *fp2 )
{
	while( !feof(fp2) )
	{
		fread(fp1,sizeof(fp2),1,fp2);
		return 1;
	}
	return 0;
}
int main
{
	FILE *fp1,*fp2;
	if(fp1=(fopen("file2","wb+"))==NULL)
	{
		exit(0);
	}
	if(fp2=(fopen("file2.txt","rb+"))==NULL)
	{
		exit(0);
	}
	int k;
	if(k=(fz(fp1,fp2))==1)
		printf("OK");
	else
		printf("ERROR");
	return 0;
}
