#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
	//一个字节有一个地址，取地址是取地址最小的
	int a = 10;
	printf("%p\n", &a);

	//* 表示p是一个指针变量；int表示p指向的对象是一个int类型的
	int* p = &a;  //p：指针变量，用来存放地址

	char ch = 'w';
	char* pc = &ch;




	int num = 100;
	int* p2 = &num;
	printf("%d\n", *p2);  //*是解引用操作符，*p2的意思是通过p2里面存放的地址，找到p2指向的对象，也就是num，所以*p2就是num

	*p2 = 10;
	printf("%d\n", num);


	return 0;
}