#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void print(int arr[3][5], int r, int c)
{
	for (int i = 0; i < 3; i++)
	{
		for (int j = 0; j < 5; j++)
		{
			printf("%d ", arr[i][j]);
		}
		printf("\n");
	}
}

void print_arr(int (*arr)[5], int r, int c)
{
	for (int i = 0; i < 3; i++)
	{
		for (int j = 0; j < 5; j++)
		{
			printf("%d ", arr[i][j]);   // 使用数组写法也可以 --- arr[i][j] = *(*(arr + i）+ j) = *(arr[i] + j)
		}
		printf("\n");
	}
} 

int main()
{
	int arr[3][5] = { { 1, 2, 3, 4, 5 },{ 2, 3, 4, 5, 6 },{ 3, 4, 5, 6, 7 } };
	print(arr, 3, 5);   // arr是数组名，是首元素的地址 ---> arr的第一行的一维数组的地址 -- int (*)[5]

	print_arr(arr, 3, 5);

	return 0;
}