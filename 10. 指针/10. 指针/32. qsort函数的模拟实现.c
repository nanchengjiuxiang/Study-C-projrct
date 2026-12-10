#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void bubble_sort(int* arr, int sz)
{
	for (int i = 0; i < sz - 1; i++)
	{
		int flag = 1;   // 标记是否有序，默认有序
		for (int j = 0; j < sz - 1 - i; j++)
		{
			if (arr[j] > arr[j + 1])
			{
				flag = 0;   // 发现无序
				int temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
			}
		}
		if (flag == 1)
		{
			break;
		}
	}
}

int cmp_int(const void* p1, const void* p2)
{
	return *(int*)p1 - *(int*)p2;
}

void print_arr(int* arr, int sz)
{
	for (int i = 0; i < sz; i++)
	{
		printf("%d ", arr[i]);
	}
	printf("\n");
}

// 逐字节交换两个元素
void Swap(char* p1, char* p2, int size)
{
	for (size_t i = 0; i < size; i++)
	{
		char temp = *p1;
		*p1 = *p2;
		*p2 = temp;
		p1++;
		p2++;
	}

}

// 基于冒泡排序，排序任何类型
void more_bubble_sort(void* base, size_t num, int size, int(*cmp)(const void*, const void*))
{
	for (int i = 0; i < num - 1; i++)
	{
		int flag = 1;   // 标记是否有序
		for (int j = 0; j < num - 1 - i; j++)
		{
			// 比较下标为 j 和下标为 j + 1 的元素 
			if (cmp((char*)base + j * size, (char*)base + (j + 1) * size) > 0)   // 将base强制类型转化为char类（只有一个字节），方便处理
			{
				flag = 0;
				// 交换
				Swap((char*)base + j * size, (char*)base + (j + 1) * size, size);
			}
		}
		if (flag)
		{
			break;
		}
	}
}

void test()
{
	int arr[] = { 8, 7, 6, 5, 4, 3, 2, 9, 1, 0 };
	int sz = sizeof(arr) / sizeof(arr[0]);
	printf("排序前：\n");
	print_arr(arr, sz);
	more_bubble_sort(arr, sz, sizeof(arr[0]), cmp_int);
	printf("排序后：\n");
	print_arr(arr, sz);
}

int main()
{
	test();
	return 0;
}