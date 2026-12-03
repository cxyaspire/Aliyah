#include <stdio.h>
void sum(int a[][100],int n,int *p);
int main()
{
 int m,n;
 scanf("%d %d",&m,&n);
 int a[m][n],*rowSum;
 //输入矩阵元素
 for(int i=0;i<m;i++)
     for(int j=0;j<n;j++)
         scanf("%d",&a[i][j]);
 //计算每行元素之和
  for(int i=0;i<m;i++)
    {sum(a+i,n,&rowSum);//a+i以换行
     printf("%d\n",rowSum);}
return 0;
    
}
void sum(int a[][100],int n,int *p)
{*p=0;//初始化
 for(int i=0;i<n;i++)
 {
  *p+=a[0][i];}
