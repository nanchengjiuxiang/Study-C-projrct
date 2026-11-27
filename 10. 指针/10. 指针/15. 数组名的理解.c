#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
	int arr[10] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
	// 数组名是首元素的地址
	printf("arr = %p\n", arr);
	printf("arr + 1 = %p\n", arr + 1);   // 跳过了一个整型地址（4字节）

	printf("&arr[0] = %p\n", &arr[0]);   
	printf("&arr[0] + 1 = %p\n", &arr[0] + 1);   // 跳过了一个整型地址（4字节）

	printf("&arr = %p\n", &arr);
	printf("&arr + 1 = %p\n", &arr + 1);   // 跳过了一个数组大小，10个整型地址（40字节）



	printf("*arr = %d\n", *arr);  

	printf("size = %zu\n", sizeof(arr));


	

	/*其实数组名就是数组首元素（第一个元素）的地址是对的，但是有两个例外：
		1. sizeof（数组名），sizeof中单独放数组名，这里的数组名表示整个数组，计算的是整个数组的大小，单位是字节
		2. & 数组名，这里的数组名表示整个数组，取出的是整个数组的地址（整个数组的地址和数组首元素的地址是有区别的）
	除此之外，任何地方使用数组名，数组名都表示首元素的地*/

	

	return 0;
}