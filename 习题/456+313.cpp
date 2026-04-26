#include <stdio.h>
#include <string.h>
int t1[1005], t2[1005], t3[2005], t4[1005];
#define max 1000
void show(int *arr, int range)
{
    int i;
    int tag = 0;
    for(i = range; i >= 0; --i)
    {
        if(arr[i] != 0)
        {
            if(tag)
            {
                printf(" ");
            }
            tag = 1;
            printf("%d %d", arr[i], i);
        }
    }
    if(!tag)
    {
        printf("0 0");
    }
    printf("\n");
}

int main()
{
    int n1, n2, i, j, a, b;
    memset(t1, 0, sizeof(t1));
    memset(t2, 0, sizeof(t2));
    memset(t3, 0, sizeof(t3));
    memset(t4, 0, sizeof(t4));
    scanf("%d", &n1);
    for(i = 0; i < n1; ++i)
    {
        scanf("%d%d", &a, &b);
        t1[b] = a;
    }
    scanf("%d", &n2);
    for(i = 0; i < n2; ++i)
    {
        scanf("%d%d", &a, &b);
        t2[b] = a;
    }
    for(i = 0; i <= max; ++i)
    {
        for(j = 0; j <= max; ++j)
        {
            t3[i + j] += t1[i] * t2[j];
        }
    }
    for(i = 0; i <= max; ++i)
    {
        t4[i] = t1[i] + t2[i];
    }
    //Êä³ö
    show(t3, max * 2);
    show(t4, max);
    return 0;
}

