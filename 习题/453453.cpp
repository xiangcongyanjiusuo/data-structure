#include <stdio.h>
#include <string.h>

int main(){
    char a[30],b[30],c[30];
    memset(c,0,sizeof(c));
    int x[110],y[110];
    scanf("%s%s",a,b);
    int n=strlen(a),j=0,i,q=0,w=0;
    for (i=0;i<n;i++){
        if (a[i]==b[j]){
            j++;
            x[q]=1;
            y[q]=2;
            q++;
            if (w>1){
            while (b[j]==c[w-1]){
                w--;
                j++;
                x[q]=3;
                y[q]=2;
                q++;
                if (w==0){
                break;
                }
            }
        }
        }
        else{
            c[w++]=a[i];
            x[q]=1;
            y[q]=3;
            q++;
        }
    }
    int flag=1;
    for (i=w-1;i>=0;i--){
        if (c[i]==b[j]){
            j++;
            x[q]=3;
            y[q]=2;
            q++;
        }
        else{
            flag=0;
            break;
        }
    }
    if (flag){
        for (i=0;i<q;i++){
            printf("%d->%d\n",x[i],y[i]);
        }
    }
    else{
        printf("Are you kidding me?\n");
    }
    return 0;
}
