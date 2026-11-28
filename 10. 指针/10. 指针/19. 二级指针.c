#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
	int a = 10;
	int* pa = &a;   // p就是指针变量（一级指针变量）--- '*'代表pa为指针变量，'int'代表pa指向的变量为int类型
	int** ppa = &pa;   // pp是指针变量（二级指针变量）--- '*'代表ppa为指针变量，'int*'代表ppa指向的变量为int*类型
	printf("&a = %p\n&pa = %p\n", pa, ppa);

	// *ppa = pa   *pa = a
	**ppa = 100;
	printf("%d\n", **ppa);

	return 0;
}