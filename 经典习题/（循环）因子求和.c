#include <stdio.h>
int main()
{
    long long n;
    scanf("%lld", &n);
    long long sum = 0;
    for(long long i = 1; i*i <= n; i++) //注意学习这个判断条件，可以用来减少运行时间
    {
        if(n % i == 0)
        {
            if(i == n / i)
            {
                sum += i;
            }
            else
            {
                sum += i + n / i;//把两个因子同时算上，对应判断条件
            }
        }
    }
    printf("%lld\n", sum);
    return 0;
}
