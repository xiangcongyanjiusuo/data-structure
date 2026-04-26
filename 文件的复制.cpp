#include<stdio.h>
#include<stdlib.h>
void fz( FILE *fp1, FILE *fp2 );
int main()
{
	FILE *in,*out;
	if((in=fopen("E://file2.txt","r"))==NULL)
	{
		printf("cannot open the file1\n");
		exit(0);
	}
	if((out=fopen("E://file2","w"))==NULL)
	{
		printf("cannot open the file2\n");
		exit(0);
	}
	fz(in,out);
	fclose(in);
	fclose(out);
	system("pause");
	return 0;
}
void fz( FILE *in, FILE *out )
{
	char ch;
	ch=fgetc(in);
	while(!feof(in))
	{
		fputc(ch,out);
		putchar(ch);
		ch=fgetc(in);
	}
	putchar(10);
}
