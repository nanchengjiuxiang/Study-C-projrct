#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
	int a = 0x11223344;
	int* pa = &a;
	*pa = 0;
	printf("a = %d    *pa = %p\n", a, pa);

	char* pc = &a;
	printf("pa = %p    pc = %p\n", pa, pc);
	printf("pa + 1 = %p    pc + 1 = %p\n", pa + 1, pc + 1);





	//void* 指针，可以理解为无具体类型的指针，或泛型指针
	//void* 指针不能执行解引用操作
	//可以用于函数参数部分，用来接收各种指针，这样的设计可以实现泛型编程
	char ch = 'Q';
	int numm = 100;

	int* pch = &ch;
	void* pv = &ch;

	return 0;
}