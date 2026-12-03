#include <stdio.h>
int main()
{
int i, j;
char str[81];
gets(str);
i = j = 0;
while (str[i]!= '\0') 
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
