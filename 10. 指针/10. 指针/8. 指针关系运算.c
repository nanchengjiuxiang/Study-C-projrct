#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
	int arr[] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
	int* p = arr;
	while (p < &arr[10])  //指针的关系运算（比较大小）
	{
		printf("%d ", *p);
		p++;
	}
	printf("\n");


	return 0;
}