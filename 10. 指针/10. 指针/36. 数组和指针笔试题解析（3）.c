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




	printf("%zu\n", strlen(arr));   // 6
	printf("%zu\n", strlen(arr + 0));   // 6 

	// *arr和arr[1] 传入的是首元素
	printf("%zu\n", strlen(*arr));   // 程序崩溃
	printf("%zu\n", strlen(arr[1]));  // 程序崩溃

	printf("%zu\n", strlen(&arr));   // 6
	printf("%zu\n", strlen(&arr + 1));    // 未知数
	printf("%zu\n", strlen(&arr[0] + 1));    // 5




	char* p = "abcdef";

	// p 是一个首字符地址（指针变量）
	printf("%zu\n", sizeof(p));   // 8

	// p + 1 表示 'b' 的地址
	printf("%zu\n", sizeof(p + 1));   // 8

	// *p 表示首元素 'a'
	printf("%zu\n", sizeof(*p));   // 1

	//p[0] = *(p + 0) = 'a' 表示首元素 'a'
	printf("%zu\n", sizeof(p[0]));   // 1

	// &p 表示指针变量 p 的地址
	printf("%zu\n", sizeof(&p));   // 8

	// &p + 1 表示 p 地址后一位的地址
	printf("%zun", sizeof(&p + 1));   // 8

	// &p[0] + 1 表示 'b' 的地址
	printf("%zu\n", sizeof(&p[0] + 1));   // 8




	printf("%zu\n", strlen(p));   // 6

	// p + 1 表示 'b' 的地址
	printf("%zu\n", strlen(p + 1));   // 5

	printf("%zu\n", strlen(*p));   // 程序崩溃
	printf("%zu", strlen(p[0]));   // 程序崩溃

	// &p 表示 p 的地址
	printf("%zu\n", strlen(&p));   // 未知数
	printf("%zu\n", strlen(&p + 1));   // 未知数

	// &p[0] + 1 表示 'b' 的地址
	printf("%zu\n", strlen(&p[0] + 1));   // 5


	return 0;
}