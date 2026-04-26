#include<stdio.h>
#include<stdlib.h>
int main()
{
	FILE *fp;
	if((fp=fopen("E:\\file2","r+"))==NULL)
	{
		printf("cannot open the file\n");
		exit(0);
	}
	int i,k;
	
	for(i=0;i<20;i++)
	{
		printf("请输入数据\n");
		scanf("%d",&k);
		fprintf(fp,"%5d",k);
	}
	int j;
	
	printf("\n请输入某一个数字，下面输出对应的文件数字\n");
	scanf("%d",&k);
	rewind(fp);
	fseek(fp,(k-1)*5L,0);
	fscanf(fp,"%5d",&j);
	printf("%d",j);
	fclose(fp);
	return 0;
}
