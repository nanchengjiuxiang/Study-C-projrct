#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define PINT_T int*   // 将int*替换为PINT_T

// 只能对类型定义
typedef unsigned int unit;
typedef int* pint_t;   // 定义了一个新的类型

typedef int (*parr_t)[5];   // 数组指针类型定义
typedef int (*pf_t)();

int Add(int x, int y)
{
	return x + y;
}

int main()
{
	// 效果是相同的
	unsigned int num1 = 0;
	unit num2 = 0;
	int* p1;
	pint_t p2;

	int* p3, p4;   // p3是指针变量（int*），p4是整形（int）--- > *只对最近的p3起作用，而p4则是int类型
	// int *p3, *p4 ---> p3和p4都是指针变量
	pint_t p5, p6;  // p5和p6都是指针变量，应为pint_t为指针变量类型

	// 数组指针重命名
	int arr[5] = { 0 };
	int (*pa)[5] = &arr;   // parr类型为int (*)[5]
	parr_t pa1 = &arr;   // parr类型为int (*)[5]

	// 函数指针重命名
	int (*pAdd)(int, int) = &Add;
	pf_t pAdd1 = &Add;
	
	return 0;
}