#define OK 1
#define error 0
#define true 1
#define fause 0  

typedef int Status;
//Stasus是函数的类型，其值是函数结果状态代码，如OK等
//初始操作，顺序线性表L已存在，1<=i<=Listlength(L)
//操作结果，用e返回L中第i个数据元素的值 


Status GetElem(sqlist L,int i,Elemtype *e)
{
	if(L->length==0||i<1||i>L.length)
	{
		return error;
	}
	e=L.date(i-1);
	
	return OK;
} 
