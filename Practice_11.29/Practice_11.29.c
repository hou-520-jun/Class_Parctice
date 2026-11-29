#include <stdio.h>
int main()
{
    long long num = 0;
    scanf_s ("%11d", &num);
    if (num % 2 == 1)
        printf("这个数是奇数\n");
    else
        printf("这个数是偶数\n");
    return 0;
}
