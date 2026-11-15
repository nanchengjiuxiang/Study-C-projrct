#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
	//const 是常属性 -- 不能被改变的属性
	int num1 = 10;
	num1 = 100;   //可以修改

	const int num2 = 20;
	//num2 = 200; -->  常变量 - 具有常属性的变量（不能被修改）

	const int n = 10;  //C99语言之前，这个n不能放在数组的大小指定位置
	int* pn = &n;
	*pn = 100;
	printf("%d\n", n);





	//const修饰指针变量
	//放在*左边：const修饰的是指针变量指向的内容，不能通过指针变量修改它指向的内容，但是指针变量的指向是可以修改的
	//放在*右边：const修饰的是指针变量本身，指针变量的指向是不能修改的，但是可以通过指针变量修改它指向的内容

	const int num = 10;
	int m = 1000;

	const int* p1 = &num;
	//*p1 = 100;  ---> 不能执行
	p1 = &m;  //---> 可以执行

	int* const p2 = &num;
	*p2 = 100;   //---> 可以执行

	//p2 = &m;  ---> 不能执行

	return 0;
}