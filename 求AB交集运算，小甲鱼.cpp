//La代表A集合，Lb代表B集合
void unionL(List *La,List Lb)
{
	int La_len,Lb_len;
	Elemtype e;
	La_len=Listlength(*La);
	Lb_len=Listlength(Lb);
	
	for(i=1;i<Lb_len;i++)
	{
		GetElem(Lb,i,&e);
		if(!LocateElem(*La,e))
		{
			ListInsert(La,++La_len,e);
		}
	}
}
