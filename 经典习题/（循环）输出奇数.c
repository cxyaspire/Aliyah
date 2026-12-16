//输出格式为1 3 5（输出末尾不含空格）
#include <stdio.h>
int main()
{
    int x;
    int first = 1;//本题要求输出格式为中间有空格，末尾无空格
    while (scanf("%d", &x) != EOF)//注意看scanf！=EOF或者scanf！=-1直接写在while的条件写，不要把scanf单独写在循环体里，会运行超时
    {
       
        if (x % 2 != 0&&x!=-1)
        {
            if (first)
            {
                printf("%d", x);
                first = 0;
            }
            else
            {
                printf(" %d", x);
            }
        }
    }

    printf("\n");
    return 0;
}
