#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

// 使用函数交换两个地址的值
void Swap(int* px, int* py)
{
	int temp = *px;
	*px = *py;
	*py = temp;
}

int Add(int a, int b)
{
	return a + b;
}


int main()
{
	// 交换两个变量的值
	int a = 0; 
	int b = 0;
	printf("输入两个数:\n");
	scanf("%d%d", &a, &b);
	printf("交换前：a = %d  b = %d\n", a, b);

	Swap(&a, &b);  // 传址调用

	printf("交换后：a = %d  b = %d\n", a, b);

	// 求和
	int sum = Add(a, b);  // 传值调用


	/*传址调用，可以让函数和主调函数之间建立真正的联系，在函数内部可以修改主调函数中的变量；
	所以未来函数中只是需要主调函数中的变量值来实现计算，就可以采用传值调用。
	如果函数内部要修改主调函数中的变量的值，就需要传址调用。*/


	return 0;
}