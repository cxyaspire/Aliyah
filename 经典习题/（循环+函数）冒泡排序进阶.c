#include <stdio.h>
#define N 10
void sort(int a[],int n,int m);
int  main( )
{    
int a[N],n,m,i;
scanf("%d%d",&n,&m);
sort(a,n,m);
for(i=0;i<n;i++)
    printf("%d ",a[i]);
printf("\n");
return 0;
}

void sort(int a[],int n,int m)
{
int i,j,t=0;
for(i=0;i<n;i++)//注意：主函数中未读取数组
  {scanf("%d",&a[i]);}
for(i=0;i<m;i++)//执行m层冒泡
    for(j=n-1;j>i;j--)//大的数字跑到前面，前面i个数字已排完
        if(a[j-1]<a[j])
        { t=a[j-1];
            a[j-1]=a[j];
            a[j]=t;}
    
}

