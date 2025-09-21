#include<stdio.h>
#define max 100
int find(int,int,int *);
int main(){
    int n;
    scanf("%d",&n);
    int a[n];
    for (int  i = 0; i < n; i++)
    {
        scanf("%d",a+i);
    }
    int x;
    scanf("%d",&x);
    printf("%d ",find(x,n,a));
}
int find(int x,int n,int  a[]){
    for (int i = 0; i < n; i++)
    {
        if (a[i]==x)
        {
        return i;
        }
        
    }
    return -1;
}