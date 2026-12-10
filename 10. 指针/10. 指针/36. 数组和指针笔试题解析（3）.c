#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

int main()
{
	char arr[] = "abcdef";

	printf("%zu\n", sizeof(arr));   // 7

	// arr + 0 表示下标为0的元素的地址
	printf("%zu\n", sizeof(arr + 0));   // 8

	// *arr 表示第一个元素
	printf("%zu\n", sizeof(*arr));  // 1

	// arr[1] 表示下标为1处的元素 
	printf("%zu\n", sizeof(arr[1]));   // 1

	// &arr 表示整个元素的地址
	printf("%zu\n", sizeof(&arr));   // 8

	// &arr + 1 表示跳过一个数组大小后的大小
	printf("%zu\n", sizeof(&arr + 1));   // 8

	// &arr[0] + 1 表示下一个元素的地址
	printf("%zu\n", sizeof(&arr[0] + 1));   // 8

	return 0;
}