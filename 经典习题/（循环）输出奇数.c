#include <stdio.h>
int main()
{
    int x;
    int first = 1;//本题要求输出格式为中间有空格，末尾无空格
    while (scanf("%d", &x) != EOF)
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
