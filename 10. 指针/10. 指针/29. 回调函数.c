#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>


// 回调函数就是一个通过函数指针调用的函数。
// 如果你把函数的指针（地址）作为参数传递给另一个函数，当这个指针被用来调用其所指向的函数时，被调用的函数就是回调函数。
// 回调函数不是由该函数的实现方直接调用，而是在特定的事件或条件发生时由另外的一方调用的，用于对该事件或条件进行响应。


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

void calc(int (*pf)(int, int))
{
	int x = 0;
	int y = 0;
	int ans = 0;
	printf("输入两个操作数:\n");
	scanf("%d%d", &x, &y);
	ans = pf(x, y);
	printf("结果为: %d\n", ans);
}

int main()
{
	int input = 0;

	do
	{
		printf("选择:\n");
		scanf("%d", &input);

		switch (input)
		{
		case 1:
			calc(Add);
			break;
		case 2:
			calc(Sub);
			break;
		case 3:
			calc(Mul);
			break;
		case 4:
			calc(Div);
			break;
		case 0:
			printf("退出成功\n");
			break;
		default:
			printf("输入有误\n");
			break;
		}
	} while (input);
	return 0;
}