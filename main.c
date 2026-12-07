#include <stdio.h>

int func2(int a, int b);

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1)
    {
        return 1;
    }

    int result = func2(10, n);
    printf("%d", result);
    return 0;
}

int func2(int a, int b)
{
    return a - b;
}