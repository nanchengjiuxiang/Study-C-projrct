#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
	int arr[10] = { 0 };
	// 给数组赋值1 - 10
	int* p = arr;
	for (int i = 0; i < 10; i++)
	{
		/**p = i;
		p++;*/

		*(p + i) = i + 1;
	}
	p = arr; 

	// 打印数组
	for (int i = 0; i < 10; i++)
	{
		printf("%d ", *(p + i));
		printf("%d ", i[arr]);
		/*printf("%d ", *(arr + i));   也可以打印*/
	}
	// arr[i] == *(arr + i) == *(p + i) --> 全部等价
	// i[arr] == *(i + arr)   可以使用，但是不推荐
	// [] 是操作符，可以符合交换律
	// 数组的形式编译器会转化成指针的形式

	return 0;
}