/*创建一个完整的栈*/
/*以下为实现功能*/


//实现初始化创建（InitStack(*L)） 
//判断该栈是否为空 （StackEmpty(L)）
//在栈中进行压栈操作（StackPush(*L,e)）
//在栈中进行弹栈操作（StackPop(*L,*e)）
//遍历栈，返回栈中元素的个数（StackLength(L)）
//将栈清空（ClearStack(*L)）
//销毁栈（EliminatStack(*L)）

/*主函数中利用栈进行二进制与十进制转换*/

#include<stdio.h>
#include<stdlib.h>
#include<math.h>

#define STACK_INIT_SIZE 20
#define STACKINCREMENT 10


#define OK 1
#define ERROR 0
#define YES 1
#define NO 0
 
typedef char ElemType;
 
 
typedef struct
{
	ElemType *base;
	ElemType *top;
	int StackSize;			//栈的当前容量，而不是真正储存的个数 
}sqStack;

int InitStack( sqStack *s )
{
	s->base=( ElemType  *)malloc(STACK_INIT_SIZE*sizeof(ElemType));
	if( !s->base )
	{
		return ERROR;
		exit(0);
	}
	
	s->top = s->base;
	s->StackSize = STACK_INIT_SIZE; 
	return OK;
}

int StackEmpty( sqStack s )
{
	if( s.top  == s.base )
	{
		return YES;
	}
	else
	{
		return NO;
	}
}

int Push( sqStack *s,ElemType e )
{
	while((s->top)-(s->base) >= s->StackSize )
	{
		s->base = (ElemType *)realloc(s->base ,(s->StackSize+STACKINCREMENT) * sizeof(ElemType));
		if(!s->base )
		{
			return ERROR;
			exit(0);
		}
		s->top = s->base + s->StackSize;
		s->StackSize = s->StackSize + STACKINCREMENT;
	}
	
	*(s->top)= e;
	s->top++;
	
	return OK;
}

void Pop( sqStack *s,ElemType *e )
{
	if(s->base == s->top )
	{
		return ;
	}
	*e = *--(s->top);
}

int StackLength( sqStack s )
{
	return( s.top - s.base );
}

int ClearStack( sqStack *s )
{
	s->top = s->base;
	return OK;
}

int EliminatStack( sqStack *s )
{
	free(s->base);
	if(!s->base)
		return OK;
	else
		return ERROR;
}

int main()
{
	sqStack s;
	if(InitStack(&s)==1)
	{
		printf("创建栈成功\n");
	}
	int len,Bnum=0;
	char c;
	
	printf("请输入一个二进制数，输入#表示结束\n");
	
	c=getchar();
	while(c!='#')
	{
		Push(&s,c);
		c=getchar();
	}

	len = StackLength(s);
	printf("当前栈内元素个数为%d\n",len);
	
	for(int i=0;i<len;i++)
	{
		Pop(&s,&c);
		printf("%c ",c);
		Bnum = Bnum+(c-48)*pow(2,i);
	}

	printf("对应的十进制数是%d\n",Bnum);	
	
	
	return 0;
} 
