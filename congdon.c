#include<stdio.h>
#define MAX 100001
void daycon(int,int);
int a[MAX];
int b[MAX];
int main(){
    int n;
    scanf("%d",&n);
    int vallue=1;
    for (int  i = 0; i < n; i++)
    {
        a[i]=vallue++;
    }
    b[0]=a[0];
    for (int i = 1; i < n; i++)
    {
        b[i]=b[i-1]+a[i];
    }
    int s;
    scanf("%d",&s);
    daycon(s,n);
    return 0;
}
void daycon(int s,int n){
    for (int i = 0; i < n; i++)
    {
        if (b[i]==s)
        {
            for (int i = 0; i < n; i++)
            {
                printf("%d ",a[i]);
            }
         return;   
        }
        for (int l = 0; l < i; l++)
        {
            if (b[i]-b[l]==s)
            {
                for (int k = l+1; k <= i; k++)
                {
                    printf("%d  ",a[k] );
                }
                return;
            }
            
        }
        
    }
    
}