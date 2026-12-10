#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Students
{
	char name[32];
	int age;
};

// 按照年龄排序
int cmp_stu_by_age(const void* p1, const void* p2)
{
	return (*(struct Students*)p1).age - (*(struct Students*)p2).age;
}

// 按照啊名字排序
int cmp_stu_by_name(const void* p1, const void* p2)
{
	return strcmp((*(struct Students*)p1).age, (*(struct Students*)p2).age);
}

void test2()
{
	struct Students stu[] = { { "zhangsan", 18 },{ "lisi", 25 },{ "wangwu", 15 } };
	int sz = sizeof(stu) / sizeof(stu[0]);
	qsort(stu, sz, sizeof(stu[0]), cmp_stu_by_age);
}

void test3()
{
	struct Students s = { "zhangsan", 28 };
	printf("%s %d\n", s.name, s.age);

	// 使用 -> 访问结构体指针
	struct Students* ps = &s;
	printf("%s %d\n", ps->name, ps->age);

}

int main()
{
	test2();   // 测试qsort排序结构体数据
	test3();   // 结构体成员访问：结构体变量.成员名   或者   结构体指针->成员名
	return 0;
}