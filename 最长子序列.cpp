
#include<stdio.h>
int A[100001];
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        scanf("%d",&A[i]);
    }
    A[n]=-9999;//保证最后能够更新
    int strat=0,length=1;//记录递增起始位置及长度
    int m=0,L=1;//记录目前最大递增子序列，及其长度
    for(int i=0;i<n;i++)
    {
        if(A[i+1]>A[i])
        {
            length++;
        }
        else
        {
            if(length>L)
            {
                m=strat;
                L=length;
            }
            strat=i+1;
            length=1;
        }
    }
    printf("%d",A[m]);
    for(int i=1;i<L;i++)
    {
        printf(" %d",A[m+i]);
    }
}

