#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

// 冒泡排序
void bubble_sort(int arr[], int sz)
{
	// 确定排序趟数
	for (int i = 0; i < sz - 1; i++)
	{
		// 一趟内部的比较
		for (int j = 0; j < sz - i - 1; j++)
		{
			if (arr[j] > arr[j + 1])
			{
				int temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
			}
		}
	}
}

// 打印数组
void print_arr(int* arr, int sz)
{
	for (int i = 0; i < sz; i++)
	{
		printf("%d ", *(arr + i));
	}
	printf("\n");
}

int main()
{
	int arr[] = { 9, 8, 7, 6, 5, 4 ,3, 2 ,1, 0 };
	int sz = sizeof(arr) / sizeof(arr[0]);

	// 对数组排序 -- 升序
	bubble_sort(arr, sz);
	print_arr(arr, sz);

	return 0;
}