#include <stdio.h>
#include <string.h>

int main()
{
    char s1[10] = "hello";
    char s2[10] = "hello";

    if (strcmp(s1, s2) == 0)
        printf("相同 ");
    else
            printf("不同 ");

                return 0;
}