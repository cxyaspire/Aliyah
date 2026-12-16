#include <stdio.h>
int main()
{int n,a,b,c,d;
 scanf("%d",&n);
 //%与/的利用
 a=n/100;     
 b=n/10%10;
 c=n%10;
 d=c*100+b*10+a;
 printf("%d\n",d);
 return 0;
}
