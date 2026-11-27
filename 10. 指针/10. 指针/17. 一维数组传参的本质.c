#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

// 数组降级：从数组降级为首元素地址
void test1(int arr[10])   // 本质上按照指针接收 ---> int* arr
{
	int sz2 = sizeof(arr) / sizeof(arr[0]);   // arr变成了指针
	printf("sz2 = %d\n", sz2);   // 这里的arr已经变成了指针了，计算时按照地址大小计算
}

// 打印数组
void test2(int* arr, int sz)
{
	for (int i = 0; i < sz; i++)
	{
		printf("%d ", *(arr + i));
	}
	printf("\n");
}

int main()
{
	int arr[10] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
	int sz1 = sizeof(arr) / sizeof(arr[0]);
	printf("sz1 = %d\n", sz1);

	// 数组传参的本质是将首元素的地址传入
	test1(arr);   // arr是首元素的地址 --- arr[0]

	test2(arr, sz1);

	return 0;
}