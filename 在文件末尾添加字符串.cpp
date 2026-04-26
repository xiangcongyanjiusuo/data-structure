#include<stdio.h>
#include<stdlib.h>
void addzf(FILE *fp);
int main()
{
	FILE *fp;
	char a[20];
	printf("请输入要打开的文件名\n");
	scanf("%s",a);
	getchar();
	if((fp=fopen(a,"a"))==NULL)
	{
		printf("cannot open the file\n");
		exit(0);
	}
	addzf(fp);
	return 0;
}
void addzf(FILE *fp)
{
	char m[30];
	printf("请输入要在末尾添加的字符串\n");
	scanf("%s",m);
	fprintf(fp,"%s",m);
	printf("添加的字符串为%s",m);
	return ;
}

