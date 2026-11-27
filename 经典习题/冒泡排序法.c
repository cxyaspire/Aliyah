#include <stdio.h> 
//从小到大排序 
int main()
{ int i, j, n, t, a[10];
  printf("请输入这组数的数量为："); 
  scanf("%d",&n);
  //输入一组数 
  for(i= 0;i<n;i++)
  scanf("%d",&a[i]);
  //给这组数排序 
  for(i=0;i<n; i++)
  { for(j=0;j<n-i-1;j++)//注意此处循环条件，每次新循环最后i个数已排好 
  {
  if(a[j]>a[j+1])//每轮大的沉下去 
  { t=a[j];
    a[j]=a[j+1]; 
    a[j+1]=t;}
  }
 }
 //输出这组数 
for(i= 0; i<n; i++)
printf("%d ", a[i]); 
 printf("\n");
 return 0;
}
