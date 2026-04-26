#include <stdio.h>
#include <stdlib.h>

#define MAXSIZE 10
#define NotFound 0
typedef int ElementType;

typedef int Position;
typedef struct LNode *List;
struct LNode {
    ElementType Data[MAXSIZE];
    Position Last; /* 保存线性表中最后一个元素的位置 */
};

List ReadInput(); /* 裁判实现，细节不表。元素从下标1开始存储 */
Position BinarySearch( List L, ElementType X )
{
	int top,tool,mid;
	top=0;
	tool=L->Last;
	while(L->Data[mid]!=X&&tool-top!=1)
	{
		mid=top+(tool-top)/2;
		if(L->Data[mid]>X)
			tool=mid;
		if(L->Data[mid]<X)
			top=mid;
	}
	if(tool-top==1)
		printf("NotFound");

}

int main()
{
    List L;
    ElementType X;
    Position P;

    L = ReadInput();
    scanf("%d", &X);
    P = BinarySearch( L, X );
    printf("%d\n", P);

    return 0;
}

/* 你的代码将被嵌在这里 */
