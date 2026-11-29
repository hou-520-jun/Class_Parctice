#include <stdio.h>
        int count = 0;

        while (1)
        {
            printf("请输入你猜的数字：");
            scanf_s("%d", &guess);
            count++;

            if (guess > target)
                printf("太大了 ");
            else if (guess < target)
                    printf("太小了 ");
            else
            {
                printf("恭喜你，猜对了");
                break;
            }

        printf("你总共猜了 %d 次", count);
        return 0;
        }
         
    