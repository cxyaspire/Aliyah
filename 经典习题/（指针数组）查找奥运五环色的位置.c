#include <stdio.h>
#include <string.h>
int main()
{
  char a[6],*color[5]={"red", "blue", "yellow", "green", "black"};//指针数组
  scanf("%s",a);
  int i;
  for(i=0;i<5;i++)
     if(strcmp(a,color[i])==0)
        {break;}
     if(i<5)
         printf("%d\n",i+1);
     else
       printf("Not Found\n"); 
  return 0;
}
