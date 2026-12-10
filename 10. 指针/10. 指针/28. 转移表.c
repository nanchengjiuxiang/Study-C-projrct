#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int Add(int x, int y)
{
	return x + y;
}

int Sub(int x, int y)
{
	return x - y;
}

int Mul(int x, int y)
{
	return x * y;
}

int Div(int x, int y)
{
	return x / y;
}

void mune()
{
	printf("1. Add\n");
	printf("2. Sub\n");
	printf("3. Mul\n");
	printf("4. Div\n");
	printf("0. exit\n");
}

int main()
{
	int (*pf[])(int, int) = { NULL, Add, Sub, Mul, Div };
	int input = 0;
	int x = 0;
	int y = 0;
	int ans = 0;

	do 
	{
		mune();
		printf("输入操作:\n");
		scanf("%d", &input);

		printf("输入两个操作数:\n");
		scanf("%d%d", &x, &y);
		ans = pf[input](x, y);

		printf("结果为: %d\n", ans);
	} while (input);


	return 0;
}