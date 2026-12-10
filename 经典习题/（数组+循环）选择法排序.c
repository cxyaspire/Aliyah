//从小到大排序 
#include <stdio.h>
int main()
{int n;
 scanf("%d",&n);
 int k,index,a[n],i;
 for(i=0;i<n;i++)
 {scanf("%d",&a[i]);
 }
 //选择排序
 //写法一
 for(k = 0; k< n-1; k++)//k表示当前要确定位置的坐标 
 {
  index = k;
  for(i=k+1;i<n; i++) 
  { if(a[i] < a[index])//后一项小于前一项
    {index = i; }
  }
  int temp = a[index]; //交换值
  a[index] = a[k]; 
  a[k] = temp;}
  for(i=0;i<n;i++)
  printf("%d ",a[i]); 
 printf("\n");
 
 //写法二
 for(k=0;k<n;k++)
 {{index=k;
   for(i=n-1;i>k;i--)//从后往前找
    {if(a[i]<a[k])
     index=i;}
  }
 int temp = a[index]; //交换值
  a[index] = a[k]; 
  a[k] = temp;}
 for(i=0;i<n;i++)
  printf("%d ",a[i]); 
 return 0;
}
