#include<stdio.h>
#define max 1000
int danhdau(int,int);
int a[max];
int b[max]={0};
int main(){
    int n;
    scanf("%d",&n);
    for (int  i = 0; i < n; i++)
    {
        scanf("%d",a+i);
    }
    int x;
    scanf("%d",&x);
    printf("%d ",danhdau(x,n));   
    return 0;
}
int danhdau(int x,int n){
    int Max=0;
    for (int  i = 0; i < n; i++)
    {
          if(Max<a[i])Max=a[i];
    }
    for (int i = 0; i < Max; i++)
    {
        b[a[i]]++;
    }
    return b[x];
}