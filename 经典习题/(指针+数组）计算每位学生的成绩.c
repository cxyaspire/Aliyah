#include <stdio.h>
void chengJi(int a[30][5],int m,int n,int *sum,double *average);
int main()
{
   int m,n;
   scanf("%d %d",&m,&n);
    int a[m][n],*sum,*average;
    int i,j;
    //输入数据
    for(i=0;i<m;i++)
        for(j=0;j<n;j++)
            {scanf("%d",&a[i][j]);}
    //输出总分与平均分
    for(i=0;i<m;i++)
        { chengJi(a+i,1,n,&sum,&average);    }//使用a+i，让数组换行
    return 0;
}
void chengJi(int a[30][5],int m,int n,int *sum,double *average)
{
 int i;
 //数值初始化
 *sum=0;
 *average=0.0;
 for(i=0;i<n;i++)
     { *sum+=a[0][i];}//a[0][i]为当前传入行的第j列
  printf("%d %.1f\n",*sum,(double)*sum/n);  
     
    
}
