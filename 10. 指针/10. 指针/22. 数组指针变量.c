#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
	int arr[10] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
	int (*p)[10] = &arr;   // p就是数组指针变量

	char ch[5] = { 'a', 'b' };
	char (*p2)[5] = &ch;

	return 0;
}