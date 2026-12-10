#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
	int a[] = { 1, 2, 3, 4 };

	// a表示整个数组
	printf("%zu\n", sizeof(a));   // 16

	// a + 0 表示首元素地址
	printf("%zu\n", sizeof(a + 0));   // 8

	// *a 表示首元素的值
	printf("%zu\n", sizeof(*a));   // 4

	// a + 1 表示第二个元素的值
	printf("%zu\n", sizeof(a + 1));   // 8

	// a[1] 表示第二个元素的值
	printf("%zu\n", sizeof(a[1]));   // 4

	// &a 表示数组整个数组的地址
	printf("%zu\n", sizeof(&a));   // 8

	// *&a 表示整个数组
	printf("%zu\n", sizeof(*&a));   // 16

	// &a + 1 表示下一个数（跳过了一个数组）的地址
	printf("%zu\n", sizeof(&a + 1));   // 8

	// &a[0] 表示首元素的地址
	printf("%zu\n", sizeof(&a[0]));   // 8

	// &a[0] + 1 表示第二个数组的地址
	printf("%zu\n", sizeof(&a[0] + 1));   // 8

	return 0; 
}