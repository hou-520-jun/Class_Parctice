#include <stdio.h>

double add(double a, double b) { return a + b; }
double sub(double a, double b) { return a - b; }
double mul(double a, double b) { return a * b; }
double div(double a, double b) { return a / b; }

int main()
{
    int choice;
    double a, b, result;

    printf("选择运算：1加 2减 3乘 4除");
        scanf_s("%d", &choice);

    printf("输入两个数：");
    scanf_s("%lf %lf", &a, &b);

    switch (choice)
    {
    case 1:
        result = add(a, b);
        printf("结果：%.2lf", result);
            break;
    case 2:
        result = sub(a, b);
        printf("结果：%.2lf", result);
            break;
    case 3:
        result = mul(a, b);
        printf("  结果：%.2lf", result);
                    break;
    case 4:
        if (b == 0)
            printf("除数不能为0 ");
        else
        {
            result = div(a, b);
            printf("结果：%.2lf", result);
        }
        break;
    default:
        printf("选择错误            ");
    }
    return 0;
}