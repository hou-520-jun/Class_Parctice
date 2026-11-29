#include <stdio.h>
int main()
{
	int age = 0;
	scanf_s("%d", &age);
	if (age >= 18)
		printf("成年了\n");
	else
		printf("未成年好好学习\n");
	return 0;
}