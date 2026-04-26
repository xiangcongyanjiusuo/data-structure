#include<bits/stdc++.h>
using namespace std;
const int maxn=100100;
int main()
{
    int n,m;
    cin>>n;
    int temp[maxn]={0};
    int len=0;
    while(n--){
        scanf("%d",&m);
        if(len==0||temp[len-1]<m){
            temp[len++]=m;
        }
        else {
            int l=0,r=len-1;
            while(l<r){
                int mid=(l+r)/2;
                if(temp[mid]==m)break;
                if(temp[mid]>m)r=mid-1;
                else l=mid+1;
            }
            temp[l]=m;
        }
    }
    cout<<len<<endl;
    return 0;
}

