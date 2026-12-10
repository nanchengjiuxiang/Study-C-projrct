#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

// qsort是一个库函数，是用来对数据进行排序的；基于快速排序的思想，对数据排序

void qsort(void* base, size_t num, size_t size, int (*compar)(const void*, const void*));
// base --> 指针，指向排序数组的第一个元素
// num --> base指向的数组的元素个数
// size --> base指向的数组中一个元素的字节数
// int (*cmpar)(const void*, const void*) --> 函数指针，指向一个函数，指向的函数用来比较base指向的数组任意两个数据的大小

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

void test1()
{
	int arr[] = { 9, 8, 7, 6, 5, 4, 3, 2, 1, 0 };
	int sz = sizeof(arr) / sizeof(arr[0]);
	printf("排序前：\n");
	print_arr(arr, sz);
	qsort(arr, sz, sizeof(arr[0]), cmp_int);
	printf("排序后：\n");
	print_arr(arr, sz);
}

int main()
{
	test1();   // 测试qsort函数排序整形数据

	return 0;
}