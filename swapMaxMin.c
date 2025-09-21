#include<stdio.h>
int max(int,int *);
int min(int,int *);
int main(){
    int n;
    scanf("%d",&n);
    int a[n];
    for (int  i = 0; i < n; i++)
    {
        scanf("%d",a+i);
    }
    int temp=a[max(n,a)];
    a[max(n,a)]=a[min(n,a)];
    a[min(n,a)]=temp;
    for (int i = 0; i < n; i++)
    {
        printf("%d ",a[i]);
    }
    
    return 0;
}
int max(int n,int a[]){
    int k=0;
    for (int i = 0; i < n; i++)
    {
        if(a[k]<a[i])k=i;
    }
    return k;
}
int min(int n,int a[]){
    int k=0;
    for (int i = 0; i < n; i++)
    {
        if(a[k]>a[i])k=i;
    }
    return k;
}
