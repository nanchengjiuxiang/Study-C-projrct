#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

int main()
{
	char arr[] = { 'a', 'b', 'c', 'd', 'e', 'f' };

	// arr表示整个字符数组
	printf("%zu\n", sizeof(arr));   // 6

	// arr + 0 表示首元素地址
	printf("%zu\n", sizeof(arr + 0));   // 8

	// *arr 表示首元素的值
	printf("%zu\n", sizeof(*arr));   // 1

	// arr[1] 表示第二个元素的值
	printf("%zu\n", sizeof(arr[1]));   // 1

	// &arr 表示整个数组地址
	printf("%zu\n", sizeof(&arr));   // 8

	// &arr + 1 表示下一个数（跳过了一个数组）的地址
	printf("%zu\n", sizeof(&arr + 1));   // 8

	// &arr[0] + 1 表示第二个元素的地址
	printf("%zu\n", sizeof(&arr[0] + 1));   // 8



	// 数组没有 '\0'
	printf("%zu\n", strlen(arr));   // 未知数
	printf("%zu\n", strlen(arr + 0));   // 未知数

	// *arr == arr[0] == 'a' == 97 访问97位置（野指针）
	printf("%zu\n", strlen(*arr));   // 崩溃

	// arr[1] == 'b' == 98 访问98位置（野指针）
	printf("%zu\n", strlen(arr[1]));   // 崩溃

	printf("%zu\n", strlen(&arr));   // 未知数
	printf("%zu\n", strlen(&arr + 1));   // 未知数
	printf("%zu\n", strlen(&arr[0] + 1));   // 未知数

	return 0;
}