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



int PopFu( sqStack *s1, char middle[100],int i)
{
	
	if(*(--s1->top)==')')
		do
		{
			middle[i]=*--(s1->top);
			s1->top--;
			i++;
		}while(*(s1->top)!='(');
	else
		s1->top++;
	return OK;
}


int main()
{
	sqStack s1,s2;
	char c;
	int i=0,k,len;
	char middle[100];
	if(InitStack(&s1))
		printf("建立栈1成功\n");
	if(InitStack(&s2))
		printf("创建栈2成功\n");
	printf("请输入一个算式，以#为结束\n");
	
	len=StackLength(s1);
	
	
	printf("s1栈中符号个数为%d\n",len);
	
	scanf("%c",&c);
	while(c!='#')
	{
		/*下面这一步进行中缀表达式转化为后缀表达式*/
		if(c<='9'&&c>='0')
		{
			middle[i]=c;
			i++;
		}
		else if(c=='+'||c=='-'||c=='*'||c=='/')
		{
			Push(&s1,c);
		}
		else
			PopFu(&s1,middle,i);
		
		scanf("%c",&c);
	}
	
	getchar();
	len=StackLength(s1);
	
	
	printf("s1栈中符号个数为%d\n",len);
	
	for(k=0;k<len;k++)
	{
		Pop(&s1,&middle[i]);
		i++;
	}
	
	for(k=0;k<=i;k++)
		printf("%c",middle[k]);
	
	return 0;
}

