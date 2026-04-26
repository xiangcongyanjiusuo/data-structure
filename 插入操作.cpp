//²åÈë²Ù×÷ListInsert
Status ListInsert(sqlist *L,int i,Elemtype e)

{
	if(L->length=0)
	{
		return error;
	}
	if(i<1||i>L->length)
	{
		return error;
	}
	if(L->length=Max)
	{
		return error;
	}
	status b=i;
	for(;i<=L->length;i++)
	{
		L->date[i+1]=L->date[i];
	}
	L->date[i]=e;
	L->length++;
	return OK;
} 
