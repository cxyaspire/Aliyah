#include <stdio.h>
int main()
{
int i, j;
char str[81];
i = j = 0;
while ((str[i]=getchar() )!= '\0') 
{
  if(str[i] != ' ' )
  {
    str[j] = str[i];//不是空格的就存储起来
    j++;
    }
    i++;
}
str[j] = '\0';
printf("%s",str);
return 0;
}
