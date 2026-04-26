#include<stdio.h>
#define maxsize 1003
int main()
{
    char stack[maxsize]; int top=-1;
    char ch[maxsize],ch1[maxsize],ch2[maxsize];
    int i,j,k=0;
    ch1['(']=')';
    ch1['[']=']';
    ch1['{']='}';
    ch1['<']='>';
    while(1)   
    {
        gets(ch);         
        if(ch[0]=='.'&&ch[1]=='\0') break;
        for(j=0;ch[j]!='\0';j++)   
        {
            if(ch[j]=='('||ch[j]==')'||ch[j]=='['||ch[j]==']'||ch[j]=='{'||ch[j]=='}')
            ch2[k++]=ch[j];
            else if(ch[j]=='/'&&ch[j+1]=='*')   
            {ch2[k++]='<';j++;}
            else if(ch[j]=='*'&&ch[j+1]=='/')
            {ch2[k++]='>';j++;}
        }
    }
    int flag=1;
    for(i=0;i<k;i++)
    {
        if(ch2[i]=='('||ch2[i]=='['||ch2[i]=='{'||ch2[i]=='<')
            stack[++top]=ch2[i];
        if(ch2[i]==')'||ch2[i]==']'||ch2[i]=='}'||ch2[i]=='>')
        {
            if(top!=-1&&ch1[stack[top]]==ch2[i])   
            top--;
            else
            {
                 printf("NO\n");
                 if(top==-1)  //缺左边符号
                 {
                     if(ch2[i]==')') printf("?-)");
                     else if(ch2[i]==']') printf("?-]");
                     else if(ch2[i]=='}') printf("?-}");
                     else if(ch2[i]=='>') printf("?-*/");

                 }
                 else if(top!=-1&&ch1[stack[top]]!=ch2[i])   //缺右边符号
                 {
                     if(stack[top]=='(') printf("(-?");
                     else if(stack[top]=='[') printf("[-?");
                     else if(stack[top]=='{') printf("{-?");
                     else if(stack[top]=='<') printf("/*-?");
                 }
                 flag=0;
                 break;              //只要检测到不匹配，就结束
            }
        }
    }
    if(flag==1&&top==-1)   //只有再栈为空时才可能输出yes；
    printf("YES");
    else if(flag==1&&top!=-1)   
    {
        printf("NO\n");
        if(stack[top]=='(') printf("(-?");                
        else if(stack[top]=='[') printf("[-?");
        else if(stack[top]=='{') printf("{-?");
        else if(stack[top]=='<') printf("/*-?");
    }
    return 0;
}
