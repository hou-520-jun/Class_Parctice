#include <stdio.h>

int main()
{
    int a[5] = { 1, 2, 3, 4, 5 };

    // 原代码 sum 未初始化，必须赋初值 0
    int sum = 0, i;

    // 原代码 i=1 漏掉 a[0]；i<=5 会访问 a[5] 越界
    // 数组 5 个元素下标是 0~4，所以 i 从 0 开始，i<5
    for (i = 0; i < 5; i++)
    {
        sum = sum + a[i];
    }

    printf("sum = %d", sum);
        return 0;
}