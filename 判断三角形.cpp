#include <bits/stdc++.h>
typedef long long LL;
const int INF = 0x3f3f3f3f;//0x7fffffff;
const double eps = 1e-8; 
const int mod = 1e9+7; 
const int maxn = 1e5+10; 
using namespace std;

void judge(int a, int b, int c)
{
	if(a+b>c && a+c>b && b+c>a) 
	{
	if(a==b && a==c) printf("这三条边可以构成等边三角形\n");
		else if(a==b || a==c || b==c) printf("这三条边可以构成等腰三角形\n");
		else if(a*a+b*b==c*c || a*a+c*c==b*b || b*b+c*c==a*a) printf("这三条边可以构成直角三角形\n");
		else printf("这三条边可以构成普通三角形\n");
	}
	else printf("不能构成三角形\n");
	return ;
} 

int main()
{
#ifdef DEBUG
//freopen("sample.txt","r",stdin); //freopen("data.out", "w", stdout);
#endif

printf("请输入三角形三条边的边长(正整数)：\n");
int a,b,c;
while(scanf("%d %d %d",&a,&b,&c)!=EOF)
{
	if(a>0 && b>0 && c>0) judge(a, b, c);
	else
	{
		printf("输入数据不合法，程序已退出\n");
		exit(0);
	}
}
return 0;
} 
