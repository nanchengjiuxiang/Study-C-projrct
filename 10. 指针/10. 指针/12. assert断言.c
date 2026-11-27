#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <assert.h>

int main()
{
	// assert.h 头文件定义了宏assert(), 用于在运行时确保程序符合指定条件, 如果不符合, 就报错终止运行。个宏常常被称为"断言”。

	/*assert（）宏接受一个表达式作为参数。如果该表达式为真（返回值非零），assert（）不会产生任何作用，程序继续运行。
	如果该表达式为假（返回值为零），assert（）就会报错，在标准错误流stderr中写入一条错误信息，显示没有通过的表达式，以及包含这个表达式的文件名和行号。
	assert()的使用对程序员是非常友好的，使用 assert()有几个好处：它不仅能自动标识文件和出问题的行号，还有一种无需更改代码就能开启或关闭 assert()的机制。
	如果已经确认程序没有问题，不需要再做断言，就在#include <assert.h>语句的前面，定义一个宏NDEBUG。*/


	int a = 10;
	int* p = &a;

	assert(p != NULL);   // 断言
	printf("%d\n", *p);

	return 0;
}