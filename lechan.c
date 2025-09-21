#include<stdio.h>
#define MAX 10001
int a[MAX];
int main(){
    int n;
    scanf("%d",&n);
    for (int  i = 0; i < n; i++)
    {
        scanf("%d",a+i);
    }
    for (int  i = 0; i < n; i++)
    {
         if (i%2==0&&a[i]%2!=0)
         {
            printf("%d ",a[i]);
         }
           
    }
    
    return 0;
}