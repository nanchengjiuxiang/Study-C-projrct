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

int main()
{
	// 函数指针
	int (*pf1)(int, int) = &Add;
	int (*pf2)(int, int) = &Sub;
	int (*pf3)(int, int) = &Mul;
	int (*pf4)(int, int) = &Div;

	// 函数指针数组
	int (*pfarr[4])(int, int) = { Add, Sub, Mul, Div };

	return 0;
}