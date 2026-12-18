#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<ctype.h>//字符相关的函数
#include<string.h>//字符串相关的函数
#include<assert.h>//断言相关的头文件

//int main()
//{
//	char c = 'a';
//	int r = isdigit(c);//isdigit判断是否为数字字符
//	if (r)//r的返回值非零不一定为1
//	{
//		printf("字符：%c是数字字符\n",c);
//	}
//	
//	return 0;
//}



//int main()
//{
//	char c = 'A';
//	if (islower(c))//islower判断是否为小写字符
//	{
//		printf("字符：%c是小写字符\n", c);
//	}
//	else
//	{
//		printf("字符：%c不是小写字符\n", c);
//	}
//
//	return 0;
//}



//int main()
//{
//	char c = 'A';
//	if (isupper(c))//isupper判断是否为大写字符
//	{
//		printf("字符：%c是大写字符\n", c);
//	}
//	else
//	{
//		printf("字符：%c不是大写字符\n", c);
//	}
//
//	return 0;
//}



//int main()
//{
//	char c = 'a';
//	if (isalpha(c))//isalpha判断是否为字母
//	{
//		printf("字符：%c是字母\n", c);
//	}
//	else
//	{
//		printf("字符：%c不是字母\n", c);
//	}
//
//	return 0;
//}



//int main()
//{
//	char c = ',';
//	if (isalnum(c))//isalnum判断是否为字母或数字
//	{
//		printf("字符：%c是字母或数字字符\n", c);
//	}
//	else
//	{
//		printf("字符：%c不是字母或数字字符\n", c);
//	}
//
//	return 0;
//}



//void count(char* p, int len)
//{
//	int count_lower_char = 0;
//	int count_upper_char = 0;
//	int count_num = 0;
//	for (int i = 0; i < len; i++)
//	{
//		char c = *(p + i);
//		if (islower(c))
//		{
//			count_lower_char++;
//		}
//		else if (isupper(c))
//		{
//			count_upper_char++;
//		}
//		else if (isdigit(c))
//		{
//			count_num++;
//		}
//	}
//	printf("小写字母的个数为：%d\n", count_lower_char);
//	printf("大写字母的个数为：%d\n", count_upper_char);
//	printf("数字的个数为：%d\n", count_num);
//}
//int main()
//{
//	char crr[] = "a1b2c3d4A9BCDf";//数组包含\0（字符串自带）
//	char crr2[] = { 'a','b','c' };//数组不包含\0，长度-1
//	int len = sizeof(crr) / sizeof(crr[0]);
//	count(crr, len);
//
//	return 0;
//}



//int main()
//{
//	int const a = 10;
//	const int b = 20;//const修饰变量不可修改
//
//	return 0;
//}



//int main()
//{
//	int a = 10;
//	int* const p = &a;//const可以修饰*p也可以修饰p
//	*p = 100;
//	printf("%d\n", a);
//	printf("%d\n", *p);
//
//	return 0;
//}
  


//int main()
//{
//	const char* str = "hello";//不加const也不能修改，不涉及变量
//	size_t len = strlen(str);//这里的len不包括\0
//	printf("%zu\n", len);//size_t为无符号的整型，用%zu打印
//
//	return 0;
//}



//int main()
//{
//	char dest[15] = { 0 };//十进制的0等同于\0
//	const char* src = "abcdef";
//	char* ret = strcpy(dest, src);//返回dest的首地址
//	printf("%s\n", dest);//会拷贝末尾的\0
//	printf("%s\n", ret);
//	int len = strlen(strcpy(dest, src));//链式表达式
//	printf("%d\n", len);
//
//	return 0;
//}



//int main()
//{
//	char dest[15] = "hello";
//	const char* src = "abcdef";
//	char* ret = strcat(dest, src);//返回dest的首地址
//	printf("%s\n", dest);//会覆盖原字符串的\0
//	printf("%s\n", ret);
//
//	return 0;
//}



//int main()
//{
//	const char* str1 = "abc";
//	const char* str2 = "abcdef";
//	int ret = strcmp(str1, str2);//返回值有1,0和-1
//	printf("%d\n", ret);
//
//	return 0;
//}



//int main()
//{
//	char dest[15] = { 0 };
//	const char* src = "abcdef";
//	char* ret = strncpy(dest, src, 3);//返回dest的首地址
//	printf("%s\n", ret);//拷贝末尾自动补\0
//
//	return 0;
//}



//size_t my_strlen(const char* str)
//{
//	assert(str != NULL);//断言只在debug调试模式下生效
//	if (str == NULL)//release为面向市场的版本，断言不生效
//	{
//		return 0;
//	}
//	size_t count = 0;
//	while (*str != '\0')
//	{
//		count++;
//		str++;
//	}
//	return count;
//}
//int main()
//{
//	const char* src = "";//NULL初始值为空不等于字符串为空
//	int len = my_strlen(src);
//	printf("%d\n", len);
//
//	return 0;
//}



//char* my_strcpy1(char* dest, char* src)
//{
//	assert(dest != NULL);
//	assert(src != NULL);
//	char* tmp = dest;
//	while (*src != '\0')
//	{
//		*dest = *src;
//		src++;
//		dest++;
//	}
//	*dest = '\0';
//	return tmp;
//}
//char* my_strcpy(char* dest, char* src)
//{
//	assert(dest != NULL);
//	assert(src != NULL);
//	char* tmp = dest;
//	while (*dest++ = *src++)//赋值表达式判断值为赋值内容
//	{
//		//先取值，再赋值，再自增，最后判断
//	}
//	return tmp;
//}
//int main()
//{
//	char dest[15];
//	const char* src = "abcdef";
//	char* ret = my_strcpy(dest, src);
//	printf("%s\n", ret);
//
//	return 0;
//}



//char* my_strcat(char* dest, char* src)
//{
//	assert(dest != NULL);
//	assert(src != NULL);
//	char* tmp = dest;
//	while (*dest != '\0')
//	{
//		dest++;
//	}
//	while (*dest++ = *src++)//赋值表达式判断值为赋值内容
//	{
//
//	}
//	return tmp;
//}
//int main()
//{
//	char dest[15] = "hello";
//	const char* src = "abcdef";
//	char* ret = my_strcat(dest, src);
//	printf("%s\n", ret);
//
//	return 0;
//}



//struct Student
//{
//	char name[20];
//	int age;
//	char sex[5];//一个中文用两个字节储存
//	char id[20];
//};//可在分号前定义该结构体的变量
//void print_stuct(struct Student stu1)//函数传递变量
//{
//	printf("%s\n", stu1.name);
//	printf("%d\n", stu1.age);
//	printf("%s\n", stu1.sex);
//	printf("%s\n", stu1.id);
//}
//void print_stuct_pointer(struct Student* pstu)//函数传递指针
//{
//	printf("%s\n", pstu->name);
//	printf("%d\n", pstu->age);
//	printf("%s\n", pstu->sex);
//	printf("%s\n", pstu->id);
//}
//int main()
//{
//	struct Student stu1 = { "龙傲天",10,"男","00000000000" };//整体初始化
//	print_stuct(stu1);
//	print_stuct_pointer(&stu1);//传递指针所占字节更少
//	printf("%s\n", stu1.name);
//	printf("%d\n", stu1.age);
//	printf("%s\n", stu1.sex);
//	printf("%s\n", stu1.id);
//
//	int a = 10;
//	int* p = &a;
//	printf("%d\n", *p);
//
//	struct Student* pstu = &stu1;
//	printf("%s\n", (*pstu).name);
//	printf("%d\n", (*pstu).age);
//	printf("%s\n", (*pstu).sex);
//	printf("%s\n", (*pstu).id);//运算符.优先级高于*
//	printf("%s\n", pstu->name);
//	printf("%d\n", pstu->age);
//	printf("%s\n", pstu->sex);
//	printf("%s\n", pstu->id);//指向符a->b等价于*(a).b
//
//	return 0;
//}



//typedef struct Student
//{
//	char name[20];
//	int age;
//	char sex[5];
//	char id[20];
//};//stu为数据类型而非变量
//struct Student2
//{
//	char name[20];
//	int age;
//	char sex[5];
//	char id[20];
//};
//typedef struct Student2 stu2;
//typedef long long LLong;
//typedef int* INTP;
//typedef unsigned int UINT;
//int main()
//{
//	Student s = { "龙傲天",10,"男","00000000000" };
//	printf("%s\n", s.name);
//
//	stu2 s2 = { "龙傲天",10,"男","00000000000" };
//	printf("%s\n", s2.name);
//
//	LLong l2=100;
//
//	int a = 10;
//	INTP p = &a;
//
//	UINT u = 1000;
//
//	return 0;
//}



//int main()
//{
//	struct S1//结构体本身对齐数为最大对齐数
//	{
//		char c1;//对齐数为每个变量大小与系统默认的最小值
//		int i;//各变量从其对齐数的整数倍位次含0开始排列
//		char c2;//结构体大小为对齐数中最大值的整数倍
//	};//内存对齐浪费内存但是提高访问效率
//	printf("%zu\n", sizeof(struct S1));
//
//	return 0;
//}



//int main()
//{
//	struct S2
//	{
//		char c1;
//		char c2;
//		int i;
//	};
//	printf("%zu\n", sizeof(struct S2));
//
//	return 0;
//}



//int main()
//{
//	struct S3
//	{
//		double d;
//		char c;
//		int i;
//	};
//	printf("%zu\n", sizeof(struct S3));
//
//	return 0;
//}



//union Un//联合体本身对齐数为最大对齐数
//{
//	char c;//联合体各部分共用同一块内存
//	int i;//联合体大小至少为成员内存最大值
//};
//int main()
//{
//	union Un un = { 0 };
//	printf("%zu\n", sizeof(un));
//
//	return 0;
//}



//union Un1
//{
//	char c[5];//数组计算对齐数时看成多个变量
//	int i;//联合体大小为对齐数中最大值的整数倍
//};
//union Un2
//{
//	short c[7];
//	int i;
//};
//int main()
//{
//	printf("%zu\n", sizeof(union Un1));
//	printf("%zu\n", sizeof(union Un2));
//
//	return 0;
//}



//int check1()
//{
//	int n = 0x11223344;
//	char* pc = (char*)&n;
//	if (*pc == 0x44)
//	{
//		return 1;
//	}
//	return 0;
//}
//int check()
//{
//	union Un
//	{
//		char c;
//		int i;
//	}un;
//	un.i = 1;
//	return un.c;
//}
//int main()
//{
//	int ret = check();
//	if (ret == 1)
//	{
//		printf("当前是小端\n");
//	}
//	else
//	{
//		printf("当前是大端\n");
//	}
//
//	return 0;
//}



//enum Day//枚举用一组常量表示有限集合
//{
//	Mon = 1,//用逗号分隔枚举中的元素，即枚举常量
//	Tues = 3,//枚举常量从默认值0或者初始值开始递加
//	Wed,
//	Thur = 7,
//	Fri,
//	Sat,
//	Sun//最后一个枚举常量可以不加逗号
//};//枚举增加代码的可读性
//enum color
//{
//	RED = 2,
//	GREEN = 4,
//	BLUE = 8
//};
//enum TrafficLight
//{
//	RED_Light,
//	GREEN_Light,
//	YELLOW_Light
//};
//int main()
//{
//	printf("%d\n", Mon);
//	printf("%d\n", Tues);
//	printf("%d\n", Wed);
//	printf("%d\n", Thur);
//	printf("%d\n", Fri);
//	printf("%d\n", Sat);
//	printf("%d\n", Sun);
//
//	printf("%d\n", RED);
//	printf("%d\n", GREEN);
//	printf("%d\n", BLUE);
//
//	enum color clr = GREEN;//变量可以为枚举类型
//	printf("%d\n", clr);
//	int i = GREEN;//可读性不高，右侧为枚举类型
//	printf("%d\n", i);
//
//	enum TrafficLight light = RED_Light;
//	for (int i = 0; i < 3; i++)
//	{
//		switch (light)
//		{
//			case RED_Light:
//				printf("红灯停\n");
//				light = GREEN_Light;
//				break;
//			case GREEN_Light:
//				printf("绿灯行\n");
//				light = YELLOW_Light;
//				break;
//			case YELLOW_Light:
//				printf("黄灯减速慢行\n");
//				light = RED_Light;
//				break;
//		}
//	}
//
//	return 0;
//}