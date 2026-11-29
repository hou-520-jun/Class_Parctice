#include <stdio.h>

int isPrime(int n)
{
    int i;
    if (n < 2)
        return 0;

    for (i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
            break;  
    }

    if (i * i > n)
        return 1;   
    else
        return 0;
}

int main()
{
    int n;
    for (n = 2; n <= 100; n++)
    {
        if (isPrime(n))
            printf("%d ", n);
    }
    printf(" ");
        return 0;
}