#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
	// 指针数组：存放指针的数组，数组的每一个元素都是指针
	
	// 利用指针数组模拟二维数组
	int arr1[] = { 1, 2, 3, 4, 5 };
	int arr2[] = { 2, 3, 4, 5, 6 };
	int arr3[] = { 3, 4, 5, 6, 7 };

	// 关联这三个数组
	int* parr[3] = { arr1, arr2, arr3 };

	// 打印二维数组
	for (int i = 0; i < 3; i++)
	{
		for (int j = 0; j < 5; j++)
		{
			printf("%2d", parr[i][j]);
		}
		printf("\n");
	}

	return 0;
}