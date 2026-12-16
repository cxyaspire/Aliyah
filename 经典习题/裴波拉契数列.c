//题目：以 7, 11 开头的数列，要求判断第 n 项是否能被 3 整除
//本题的数列为对三取模后形成的数列
#include <stdio.h>
int main() 
{
    int n;
    scanf("%d", &n);//数列元素的个数
    if (n == 0) 
    {
        printf(7 % 3 == 0 ? "YES\n" : "NO\n");
        return 0;
    }
    if (n == 1)
    {
        printf(11 % 3 == 0 ? "YES\n" : "NO\n");
        return 0;
    }
    int a = 7 % 3;  
    int b = 11 % 3;
    int current_mod = 0;
    for(int i = 2; i <= n; i++) 
    {
        current_mod = (a + b) % 3; 
       //不断把利用的a,b更新
        a = b;
        b = current_mod;
    }
    if (current_mod == 0)
    {
        printf("YES\n");
    }
    else 
    {
        printf("NO\n");
    }

    return 0;
}
