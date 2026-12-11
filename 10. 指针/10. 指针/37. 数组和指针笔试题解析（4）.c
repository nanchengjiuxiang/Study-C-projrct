#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

int main()
{
	int a[3][4] = { 0 };

	// a 表示整个数组
	printf("%zun", sizeof(a));   // 3 * 4 * 4 = 48

	// a[0][0] 表示第一行第一个元素
	printf("%zu\n", sizeof(a[0][0]));   // 4

	// a[0] 表示第一行的数组，有4个元素
	printf("%zun", sizeof(a[0]));   // 4 * 4 = 16，计算的是第一行的大小

	// a[0] + 1 --> &a[0][1] 表示第一行的数组中的第二个元素的地址
	printf("%zu\n", sizeof(a[0] + 1));   // 8

	// *(a[0] + 1) --> a[0][1] 表示第一行的数组中的第二个元素的值
	printf("%zun", sizeof(*(a[0] + 1)));   // 4

	// a + 1 表示第二行数组的地址
	printf("%zu\n", sizeof(a + 1));   // 8

	// *(a + 1) 表示第二行的数组
	printf("%zu\n", sizeof(*(a + 1)));   // 4 * 4 = 16

	//&a[0] + 1 表示第二行的地址
	printf("%zu\n", sizeof(&a[0] + 1));   // 8

	// *(&a[0] + 1) 表示第二行的数组
	printf("%zu\n", sizeof(*(&a[0] + 1)));   // 4 * 4 = 16

	// *a 表示整个第一行的数组
	printf("%zun", sizeof(*a));   // 4 * 4 = 16

	// a[3] 表示下标为3处的数组，sizeof仅进行类型推导，不进行计算，所以不会越界
	printf("%zu\n", sizeof(a[3]));   // 4 * 4 = 16

	return 0;
}