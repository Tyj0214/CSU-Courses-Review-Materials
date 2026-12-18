#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdbool.h>//_Bool所在的头文件

/*这是一个main函数
他是程序的入口函数
现在使用多行注释*/
//int main()
//{
//	printf("Change World\n");//输出ChangeWorld
//	printf("By yourself\n");//printf是头文件（标准库）里的库函数
//
//	int a = 10;
//	printf("%d\n", a);
//	
//	printf("%c\n", 'a');
//	printf(" %c\n", '@');//可用ctrl+/注释
//
//	char str[] = "abcdef";
//	printf("%s\n", str);
//
//	printf("%c\n", 'A');
//	printf("%c\n", 65);//这里的65是字符A的ASCLL码值
//
//	char ch1 = 'a';//有符号可负
//	unsigned char ch2 = 'b';//无符号非负
//
//	short sh = 10;
//	int a = 10;
//	long lo = 100;
//	long long llo = 1000;
//
//	float f = 12.5;
//	double d = 12.5;
//	long double ld = 12.5;
//
//	_Bool flg = false;//或者_Bool flg = true;
//	if (flg)
//	{
//		printf("This is true!");
//	}
//
//	int a = 10;
//	float f1 = 12.5f;
//	double f2 = 12.5;
//
//	return 0;
//}



//int global = 20;//全局变量
//int local = 20;
//int main()
//{
//	int local = 10;//局部变量优先被使用
//	printf("%d\n", global);//占位符%d打整数 %f打浮点数 %s打字符串 %c打字符
//	printf("%d\n", local);//ctrl+d复制该行 ctrl+x剪切该行
//
//	return 0;
//}



//int main()
//{
//	int a = 10;
//	printf("%d\n", sizeof(a));
//	printf("%d\n", sizeof(int));
//	printf("%d\n", sizeof(3+3.5));//sizeof单位是字节，6.5是double类型的数据
//
//	return 0;
//}



//int main()
//{
//	printf("%zd\n", sizeof(char));//一个字节
//	printf("%zd\n", sizeof(_Bool));//一个字节
//	printf("%zd\n", sizeof(short));//二个字节
//	printf("%zd\n", sizeof(int));//四个字节
//	printf("%zd\n", sizeof(long));//四个字节
//	printf("%zd\n", sizeof(long long));//八个字节
//	printf("%zd\n", sizeof(float));//四个字节
//	printf("%zd\n", sizeof(double));//八个字节
//	printf("%zd\n", sizeof(long double));//八个字节，sizeof返回值是size_t类，期望用%zd
//
//	return 0;
//}



//int main()
//{
//	int a = 10;//a是局部变量存放在栈区，全局变量存放在静态区
//	a = 20;
//	a = 30;
//	printf("%d\n", a);
//
//	char c = 'a';
//	printf("%c\n", c);
//
//	float f = 12.5f;
//	int a = (int)f;//强制转换一般大类转小类或者不同类型
//	printf("%d\n", a);
//
//	short s = 10;
//	int c = s;
//	printf("%d\n", c);
//
//	int c = 32768;
//	short s = c;
//	printf("%d\n", s);//输出-32768，属于数据的溢出
//
//	return 0;
//}



//int main()
//{
//	int x = 10;
//	int y = 3;
//	float f1 = (float)x / y;//强制转换后除法
//	float f2 = x / (float)y;//另一种强制转换
//	float f3 = (float)(x / y);//计算后转换
//	printf("f1=%.2f\n", f1);
//	printf("f2=%.2f\n", f2);
//	printf("f3=%.2f\n", f3);
//
//	float f = 9.999;
//	int a = (int)f;//浮点数转整数
//	int b = (int)(f * 100);//表达式结果转整数
//	printf("a=%d\n", a);
//	printf("b=%d\n", b);
//
//	return 0;
//}



//int main()
//{
//	printf("There are %d apples,%d bananas\n", 3,9);
//	printf("%s will come\n", "龙傲天");
//	printf("%-5d\n", 123);//正数右对齐，不足补前面，超过取原长
//	printf("%-5d\n", 12345);//负数左对齐
//	printf("%-5d\n", 123456);
//	printf("Number is %.2f\n", 0.5);//小数不足补0
//	printf("%6.2f\n", 0.5);//小数点占一个位置
//
//	return 0;
//}



//int main()
//{
//	int score = 0;
//	printf("请输入成绩：");
//	scanf("%d", &score);//&为取地址符号，从键盘取数据到变量中，VS建议用scanf_s
//	printf("%d\n", score);//scanf严格按""中的格式输入，空格除外
//
//	int a, b,c;
//	int ret=scanf("%d%d%d", &a, &b,&c);//返回读取变量个数
//	printf("%d,%d,%d\n", a, b,c);//发生错误返回EOF（-1）为end of file
//	printf("ret=%d\n", ret);//ctrl+z可提前结束输入
//
//	char name[11];//[]内为可读字符串长度加1(\0结尾)
//	scanf("%s", name);
//	printf("%s\n", name);
//
//	int year, month, day;
//	scanf("%d-%d-%d", &year, &month, &day);
//	printf("%d-%d-%d\n", year, month, day);
//
//	int a;
//	scanf("a=%d", &a);
//	printf("%d\n", a);//""内算一个参数
//
//	return 0;
//}



//int main()
//{
//	int x = 5 + 22;//-，+，*相似，为算数操作符（双目运算符）
//	printf("%d\n", x);
//
//	float x = 6 / 4;//x=6.0/4或x=6/4.0的结果是1.500000
//	int y = 6 / 4;//整数除法只会返回整数，舍弃小数
//	printf("%f\n", x);//输出1.000000，float单精度六位小数
//	printf("%d\n", y);//输出1
//
//	int x = 3 % 2;//%用于整数，表示求模
//	printf("%d\n", x);
//
//	int a = 10;
//	a = a + 3;
//	a = a - 2;
//	a += 3;//与a=a+3相等
//	a -= 2;//+=，-=为复合赋值符
//
//	int a = 10;
//	int b = ++a;//++为单目运算符，放在a前后仅对b有影响
//	printf("a=%d\n", a);
//	printf("b=%d\n", b);//++a输出11，a++输出10
//
//	return 0;
//}



//int main()
//{
//	int num = 10;
//	int n = num << 1;//<<为左移符，将二进制数左移后右侧补0
//	printf("n=%d\n", n);
//	printf("num=%d\n", num);
//
//	int num = -1;
//	int n = num >> 1;//>>为右移符，右移时左侧补符号位
//	printf("n=%d\n", n);
//	printf("num=%d\n", num);
//
//	int num1 = -3;
//	int num2 = 5;
//	printf("%d\n", num1 & num2);//&按位与类似合取
//	printf("%d\n", num1 | num2);//|按位或类似析取
//	printf("%d\n", num1 ^ num2);//^按位异或不同取真(1)
//	printf("%d\n", ~0);//~按位取反之间取反
//
//	int a = 11;
//	int b = 12;
//	printf("%d\n", a > b);//输出0为假
//	printf("%d\n", a < b);//输出1为假
//	printf("%d\n", a >= b);
//	printf("%d\n", a <= b);
//	printf("%d\n", a != b);
//	printf("%d\n", a == b);
//
//	int a = 1;
//	int b = 2;
//	int c = (a > b, a = b + 10, a, b = a + 1);
//	printf("%d\n", c);//逗号表达式从左向右执行，c取值最后一个表达式
//
//	printf("%d\n", 10 % -3);//输出1
//	printf("%d\n", -10 % -3);//输出-1
//
//	int a, b;
//	scanf("%d %d", &a, &b);
//	int m = a / b;
//	int n = a % b;//m为整数商，n为余数
//	printf("%d %d\n", m, n);
//
//	return 0;
//}



//int main()
//{
//	printf("a\n");
//	printf("b\n");
//	printf("c\n");//代码由上往下读取
//
//	int n;
//	scanf("%d", &n);
//	if (n % 2 != 0)
//	{
//		printf("%d is 奇数\n", n);
//	}
//	else
//	{
//		printf("%d is 偶数\n", n);
//	}
//
//	int age;
//	scanf("%d", &age);
//	if (age >= 18)
//	{
//		printf("成年\n");
//	}
//	else
//	{
//		printf("未成年\n");
//	}
//
//	int n;
//	scanf("%d", &n);
//	if (n >= 10)
//	{
//		printf("n>=10\n");
//	}
//	else if (n >= 5)
//	{
//		printf("n>=5并且n<10\n");
//	}
//	else
//	{
//		printf("n<5\n");
//	}
//
//	return 0;
//}



//int main()
//{
//	int n = 0;//0代表假，1代表真
//	if (!n)//!为逻辑取反运算符
//	{
//		printf("n是假\n");
//	}
//	else
//	{
//		printf("n是真\n");
//	}
//
//	int month;
//	scanf("%d", &month);
//	if (month >= 3 && month <= 5)//每个短式为真输出1，可能参与后续判断
//	{
//		printf("春天\n");
//	}
//	else
//	{
//		printf("不是春天\n");
//	}
//
//	int month;
//	scanf("%d", &month);
//	if (month == 12 || month == 1 || month == 2)//短路代表后续无需判断
//	{
//		printf("冬天\n");
//	}
//	else
//	{
//		printf("不是冬天\n");
//	}
//
//	int year;
//	scanf("%d", &year);
//	if (year % 4 == 0 && year % 100 != 0)//&&优先于||运算
//	{
//		printf("%d is leapYear\n", year);
//	}
//	else if (year % 400 == 0)
//	{
//		printf("%d is leapYear\n", year);
//	}
//	else
//	{
//		printf("%d is not leapYear\n", year);
//	}
//
//	return 0;
//}



//int main()
//{
//	int a;
//	scanf("%d", &a);
//	switch (a)//括号内必须是整形表达式
//	{
//		case 1://case后面接整形常量表达式
//			printf("匹配到了1\n");
//			break;
//		case 2:
//			printf("匹配到了2\n");
//			break;
//		case 3:
//			printf("匹配到了3\n");
//			break;
//		default:
//			printf("谁也没有匹配到\n");
//			break;
//	}
//
//	int day;
//	scanf("%d", &day);
//	switch (day)
//	{
//		case 1:
//		case 2:
//		case 3:
//		case 4:
//		case 5:
//			printf("工作日\n");
//			break;
//		case 6:
//		case 7:
//			printf("休息日\n");
//		default:
//			printf("谁都没有匹配到\n");
//			break;
//	}
//
//	return 0;
//}



//int main()
//{
//	int i = 1;
//	while (i <= 10)//循环无法停止为死循环
//	{
//		printf("%d\n", i);
//		i++;
//	}
//
//	int i = 1;
//	int ret = 1;
//	while (i <= 5)
//	{
//		ret = ret * i;
//		i++;
//	}
//	printf("%d\n", ret);
//	
//	for (int i = 1; i <= 10; i++)//执行顺序为1后2，语句，3循环
//	{
//		printf("%d\n", i);
//	}
//
//	int ret = 1;
//	for (int i = 1; i <= 5; i++)
//	{
//		ret = ret * i;
//		printf("%d\n", ret);
//	}
//
//	int sum = 0;
//	for (int i = 1; 1 <= 100; i++)
//	{
//		if (i % 2 == 0)
//		{
//			sum += i;
//		}
//	}
//	printf("%d\n",sum);
//
//	do
//	{
//		printf("%d\n", i);
//		i++;
//	} while (i <= 10);//先执行语句（至少一次）再判断条件
//
//	return 0;
//}



//int main()
//{
//	int i, j;
//	for (i = 1; i <= 9; i++)
//	{
//		for (j = 1; j <= i; j++)
//		{
//			printf("%d*%d=%d ", j, i, i * j);
//		}
//		printf("\n");
//	}
//
//	int a = 24;
//	int b = 18;
//	int c = a % b;
//	while (c != 0)
//	{
//		a = b;
//		b = c;
//		c = a % b;
//	}
//	printf("%d\n", b);
//
//	int count = 0;
//	for (int i = 1; i <= 100; i++)
//	{
//		if (i % 10 == 9)
//		{
//			count++;
//		}
//		else if (i / 10 == 9)
//		{
//			count++;
//		}
//	}
//	printf("%d\n", count);
//
//	return 0;
//}



//int main()
//{
//	int i = 1;
//	while (i <= 10)
//	{
//		if (i == 5)
//		{
//			break;//运行到break结束当前整体循环
//		}
//		printf("%d\n", i);
//		i = i + 1;
//	}
//
//	int i = 1;
//	for (i = 1;1 <= 10;1++)
//	{
//		if (i == 5)
//		{
//			break;
//		}
//		printf("%d\n", i);
//	}
//
//	int i = 1;
//	for (i = 1;i <= 100;i++)
//	{
//		if (i % 3 == 0)
//		{
//			printf("%d\n", i);
//			break;
//		}
//	}
//
//	int i = 1;
//	while (i <= 10)
//	{
//		if (1 == 5)
//		{
//			continue;//运行到continue结束当前一次循环
//		}
//		printf("%d\n", i);//打印1234
//		i = i + 1;
//	}
//
//	int i = 1;
//	for (i = 1;1 <= 10;i++)
//	{
//		if (i == 5)
//		{
//			continue;
//		}
//		printf("%d\n", i);//打印1234 678910
//	}
//
//	for (int i = 1;i <= 100;i++)
//	{
//		if (i % 3 != 0)
//		{
//			continue;
//		}
//		printf("%d\n", i);
//	}
//
//	return 0;
//}



//int main()
//{
//	int arr[5] = { 1,2,3,4,5 };//长度为5的整形数组
//	int brr[5] = { 1,2 };//未给数据位数上是0
//	int crr[] = { 1,2 };//[]元素个数由{}中决定
//	printf("%d\n", arr[0]);//下标数由0开始
//	printf("%d\n", arr[1]);
//	printf("%d\n", arr[2]);
//	printf("%d\n", arr[3]);
//	printf("%d\n", arr[4]);
//	printf("%d\n", arr[5]);//越界访问
//
//	int arr[5] = { 0 };
//	for (int i = 0;i < 5;i++)
//	{
//		scanf("%d", &arr[i]);
//	}
//    for (int i = 0;i < 5;i++)
//	{
//		printf("%d\n", arr[i]);
//	}
//
//	int arr[5] = { 0 };
//	for (int i = 0;i < 5;i++)
//	{
//		printf("&arr[%d]=%d\n", i, &arr[i]);//%p输出八进制地址，%d输出十进制整数
//	}
//
//	int arr[5] = { 1,2,3,4,5 };
//	printf("%d\n", sizeof(arr) / sizeof(arr[0]));//求数组长度
//
//	int arr[5] = { 1,2,3,4,5 };
//	int len = sizeof(arr) / sizeof(arr[0]);
//	for (int i = 0;i < len;i++)
//	{
//		printf("&arr[%d]=%d\n", i, &arr[i]);//&+数组元素求数组元素地址
//	}
//
//	return 0;
//}



//int main()
//{
//	int arr[5] = { 1,2,3,4,5 };
//	int len = sizeof(arr) / sizeof(arr[0]);
//	int i = 0;
//	int j = len - 1;
//	for (int i = 0;i < len;i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	printf("\n");
//	while (i < j)
//	{
//		int tmp = arr[i];
//		arr[i] = arr[j];
//		arr[j] = tmp;
//		i++;
//		j--;
//	}
//	for (int i = 0;i < len;i++)
//	{
//		printf("%d ", arr[i]);
//	}
//
//	int arr[5] = { 1,2,3,4,5 };
//	int len = sizeof(arr) / sizeof(arr[0]);
//	for (int i = 0;i < len;i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	printf("\n");
//	for (int i = 0;i < len;i++)
//	{
//		arr[i] = arr[i] * 2;
//	}
//	for (int i = 0;i < len;i++)
//	{
//		printf("%d ", arr[i]);
//	}
//
//	return 0;
//}



//int main()
//{
//	int arr1[2][3] = { 1,2,3,4,5,6 };//前面为行，后面为列
//	int arr2[2][3] = { {1,2,3},{4,5,6} };
//	int arr3[2][3] = { {1,2},{4} };//未给元素取0
//	int arr4[][3] = { 1,2,3,4,5,6 };//可以省略行，不可以省略列
//	printf("%d\n", arr1[0][2]);
//	printf("%d\n", arr1[1][0]);
//	printf("%d\n", arr1[1][2]);
//
//	int arr1[2][3] = { 0 };
//	for (int i = 0;i < 2;i++)
//	{
//		for (int j = 0;j < 3;j++)
//		{
//			scanf("%d", &arr1[i][j]);
//		}
//		printf("\n");
//	}
//	for (int i = 0;i < 2;i++)
//	{
//		for (int j = 0;j < 3;j++)
//		{
//			printf("%d", arr1[i][j]);
//		}
//		printf("\n");
//	}
//
//	int arr1[2][3] = { 0 };
//	for (int i = 0;i < 2;i++)
//	{
//		for (int j = 0;j < 3;j++)
//		{
//			printf("&arr[%d][%d]=%d\n", i, j, &arr1[i][j]);
//		}
//	}
//
//	return 0;
//}



//int main()
//{
//	int arr[3][3] = { {1,2,3},{4,5,6},{7,8,9} };
//	for (int i = 0; i < 3; i++)
//	{
//		for (int j = 0; j < 3; j++)
//		{
//			printf("%d ", arr[i][j]);
//		}
//		printf("\n");
//	}
//	printf("==========================\n");
//	for (int i = 0; i < 3; i++)
//	{
//		for (int j = i + 1; j < 3; j++)
//		{
//			int tmp = arr[i][j];
//			arr[i][j] = arr[j][i];
//			arr[j][i] = tmp;
//		}
//	}
//	for (int i = 0; i < 3; i++)
//	{
//		for (int j = 0; j < 3; j++)
//		{
//			printf("%d ", arr[i][j]);
//		}
//		printf("\n");
//	}
//
//	return 0;
//}



//int add(int a, int b)//此处a和b为形参
//{
//	printf("add函数被调用了\n");
//	int ret = a + b;
//	return ret;
//}
//int fac(int n)
//{
//	int ret = 1;
//	for (int i = 1; i <= n; i++)
//	{
//		ret *= i;
//	}
//	return ret;
//}
//int main()
//{
//	int x = 1;
//	int y = 2;
//	int ret = add(x, y);//此处x和y为实参
//	printf("ret=%d\n", ret);
//
//	int n = 5;
//	int Ret = fac(n);
//	printf("%d\n", Ret);
//
//	return 0;
//}



//int fac(int n);//函数的声明可单独列出
//int main()
//{
//	int n = 5;
//	int ret = fac(n);
//	printf("%d\n", ret);
//
//	return 0;
//}
//int fac(int n)
//{
//	int ret = 1;
//	for (int i = 1; i <= n; i++)
//	{
//		ret *= i;
//	}
//	return ret;
//}



//int is_leap_year(int year)
//{
//	if ((year % 4 == 0 && year % 100 != 0 )||( year % 400 == 0))
//	{
//		return 1;
//	}
//	return 0;
//}
//int main()
//{
//	for (int y = 2000; y <= 2025; y++)
//	{
//		int ret = is_leap_year(y);
//		if (ret == 1)
//		{
//			printf("%d is_leap_year\n", y);
//		}
//	}
//
//	return 0;
//}



//void Printf(int arr1[],int len)
//{
//	for (int i = 0; i < len; i++)
//	{
//		printf("%d ", arr1[i]);
//	}
//	printf("\n");
//}
//void Reverse(int arr[], int len)
//{
//	int i = 0;
//	int j = len - 1;
//	while (i < j)
//	{
//		int tmp = arr[i];
//		arr[i] = arr[j];
//		arr[j] = tmp;
//		i++;
//		j--;
//	}
//}
//int main()
//{
//	int arr[5] = { 1,2,3,4,5 };
//	int len = sizeof(arr) / sizeof(arr[0]);//不可以放到函数当中
//	Printf(arr, len);//实参和形参指向同一个数组，为同一个地址
//
//	Reverse(arr, len);//arr传递首地址，len按值传递
//	Printf(arr, len);
//
//	return 0;
//}



//void set_arr(int arr1[], int len, int val)
//{
//	for (int i = 0; i < len; i++)
//	{
//		arr1[i] = val;
//	}
//}
//void Printf(int arr1[],int len)
//{
//	for (int i = 0; i < len; i++)
//	{
//		printf("%d ", arr1[i]);
//	}
//	printf("\n");
//}
//int main()
//{
//	int arr[5] = { 0 };
//	int len = sizeof(arr) / sizeof(arr[0]);
//	set_arr(arr, len, -18);
//	Printf(arr, len);
//
//	return 0;
//}



//int main()
//{
//	int n;
//	int m;
//	scanf("%d %d", &n, &m);
//	int arr1[1000];
//	int arr2[1000];
//	for (int i = 0; i < n; i++)
//	{
//		scanf("%d", &arr1[i]);
//	}
//	for (int i = 0; i < m; i++)
//	{
//		scanf("%d", &arr2[i]);
//	}
//	int i = 0;
//	int j = 0;
//	while (i < n && j < m)
//	{
//		if (arr1[i] < arr2[j])
//		{
//			printf("%d ", arr1[i]);
//			i++;
//		}
//		else
//		{
//			printf("%d ", arr2[j]);
//			j++;
//		}
//	}
//	while (i < n)
//	{
//		printf("%d ", arr1[i]);
//		i++;
//	}
//	while (j < m)
//	{
//		printf("%d ", arr2[j]);
//		j++;
//	}
//
//	return 0;
//}



void merge(int arr1[], int arr2[], int n, int m)
{
	int i = 0;
	int j = 0;
	while (i < n && j < m)
	{
		if (arr1[i] < arr2[j])
		{
			printf("%d ", arr1[i]);
			i++;
		}
		else
		{
			printf("%d ", arr2[j]);
			j++;
		}
	}
	while (i < n)
	{
		printf("%d ", arr1[i]);
		i++;
	}
	while (j < m)
	{
		printf("%d ", arr2[j]);
		j++;
	}
}
void input_arr(int crr[], int len)
{
	for (int i = 0; i < len; i++)
	{
		scanf("%d", &crr[i]);
	}
}
int main()
{
	int n;
	int m;
	scanf("%d %d", &n, &m);
	int arr1[1000];
	int arr2[1000];
	input_arr(arr1, n);
	input_arr(arr2, m);
	merge(arr1, arr2, n, m);

	return 0;
}



//void test()
//{
//	static int i = 0;//static为静态关键字
//	i++;
//	printf("%d ", i);//静态局部变量随程序的运行而被创建销毁
//}
//int main()
//{
//	int i = 0;//局部变量随函数的调用而被创建销毁
//	for (i = 0; i < 5; i++)
//	{
//		test();
//	}
//
//	return 0;
//}



//extern int g_val;//外部引入g_val变量，全局变量作用域较大
//extern int Add(int x, int y);
//int main()
//{
//	printf("%d\n", g_val);
//
//	int ret = Add(1, 2);
//	printf("%d\n", ret);
//
//	return 0;
//}



//int fac(int n)
//{
//	if (n == 1)
//	{
//		return 1;
//	}
//	int ret = n * fac(n - 1);
//	return ret;
//}
//int sum(int n)
//{
//	if (n == 1)
//	{
//		return 1;
//	}
//	return n + sum(n - 1);
//}
//int fib(int n)
//{
//	if (n == 1 || n == 2)
//	{
//		return 0;
//	}
//	return fib(n - 1) + fib(n - 2);
//}
//int Pow(int n, int k)
//{
//	if (k == 1)
//	{
//		return n;
//	}
//	return n * Pow(n, k - 1);
//}
//int main()
//{
//	int ret = Pow(2, 3);
//	printf("%d\n", ret);
//
//	return 0;
//}



//int main()
//{
//	int a = 10;//&a表示a的地址
//	int* p = &a;//int*代表p是整形指针，指针p指向了整形变量a
//	printf("%p\n", &a);
//	printf("%p\n", p);//%p代表十六进制输出
//
//	return 0;
//}



//int main()
//{
//	char c = 'a';
//	char* pc = &c;//尽量用匹配的指针类型接收
//	printf("%c\n", *pc);//*pc为解引用，访问pc中存储地址的内容
//	*pc = 'k';//通过指针修改变量的内容
//	printf("%c\n", *pc);
//	printf("%c\n", c);
//
//	short sh = 10;
//	short* ps = &sh;
//	printf("%d\n", *ps);
//
//	int a = 100;
//	int* p = &a;
//	printf("%d\n", sizeof(pc));
//	printf("%d\n", sizeof(ps));
//	printf("%d\n", sizeof(p));//指针变量大小只与操作系统有关，8或4个字节
//	
//	printf("%d\n", sizeof(int));
//
//	return 0;
//}



//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int* p = &arr[0];
//	printf("%p\n", p);
//	printf("%p\n", &arr[0]);
//	printf("%p\n", p + 1);//指针p+1大小取决于指针的类型
//	printf("%p\n", &arr[1]);
//	printf("%d\n", *(p + 1));
//	printf("%d\n", arr[1]);
//
//	int a = 10;
//	int* p2 = &a;
//
//	return 0;
//}



//int main()
//{
//	short srr[] = { 1,2,3,4 };
//	short* p = &srr[0];
//	printf("%p\n", p + 1);
//	printf("%p\n", &srr[1]);
//
//	return 0;
//}



//int main()
//{
//	int n = 0x11223344;//字节序分为大/小端，低地址放高位/低位数据
//	char* p = &n;//指针类型决定访问能力
//	printf("%x\n", *p);//小端输出44，大端输出11
//
//	return 0;
//}



//int* func()
//{
//	int a = 10;
//	return &a;
//}
//int main()
//{
//	int* p;//p未初始化为野指针，可初始化为NULL
//	*p = 100;
//	printf("%d\n", *p);
//
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int* p = &arr[10];//p访问越界数组为野指针
//	printf("%d\n", *p);
//
//	int* ret = func();//a所在的内存已经被释放了，ret为野指针
//	printf("%d\n", *ret);
//
//	int* p = NULL;//NULL为0号地址
//	*p = 100;//NULL一段范围内不能修改
//	printf("%d\n", *p);
//
//	return 0;
//}



//void swap(int x, int y)
//{
//	int tmp = x;
//	x = y;
//	y = tmp;
//}
//void swap2(int* pa, int* pb)
//{
//	int tmp = *pa;
//	*pa = *pb;
//	*pb = tmp;
//}
//int main()
//{
//	int a = 10;
//	int b = 20;
//	printf("a=%d,b=%d\n", a, b);
//	swap(a, b);//实参的值传递给形参，形参交换不影响实参
//	printf("a=%d,b=%d\n", a, b);
//	swap2(&a, &b);//地址的值传递给形参，通过地址交换实参
//	printf("a=%d,b=%d\n", a, b);
//
//	return 0;
//}



//int main()
//{
//	unsigned long pulArray[] = { 6,7,8,9,10 };
//	unsigned long* pulPtr;
//	pulPtr = pulArray;//数组名表示数组首元素的地址
//	*(pulPtr + 3) += 3;
//	printf("%d,%d\n", *pulPtr, *(pulPtr + 3));
//
//	return 0;
//}



//int main()
//{
//	int arr[] = { 1,2,3,4,5 };
//	short* p = (short*)arr;//short类一次访问两个字节
//	printf("%d\n", *p);
//	int i = 0;
//	for (i = 0; i < 4; i++)
//	{
//		*(p + i) = 0;//采取小端字节序存放其二进制值
//	}
//	for (i = 0; i < 5; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//
//	return 0;
//}



//int main()
//{
//	int arr[] = { 1,2,3,4,5 };
//	int* p = arr;//此处arr等同于&arr[0]，与&arr不同
//	printf("%p\n", p);
//	printf("%p\n", arr);
//	printf("%p\n", &arr[0]);
//	printf("%p\n", p + 1);
//	printf("%p\n", arr + 1);
//
//	printf("%p\n", arr);//表示数组首元素的地址
//	printf("%p\n", &arr);//表示整个数组的地址
//
//	return 0;
//}



//void printf_arr1(int arr[], int len)
//{
//	for (int i = 0; i < len; i++)
//	{
//		printf("%d ", arr[i]);//等同于*(arr+i)
//	}
//	printf("\n");
//}
//void printf_arr2(int* p, int len)
//{
//	for (int i = 0; i < len; i++)
//	{
//		printf("%d ", p[i]);//等同于*(p+i)
//	}
//	printf("\n");
//}
//void printf_arr3(int arr[])//此处等同于int* arr
//{
//	int len = sizeof(arr) / sizeof(arr[0]);//此处为arr指针的字节大小
//	for (int i = 0; i < len; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//}
//int main()
//{
//	int arr[] = { 1,2,3,4,5 };
//	int len = sizeof(arr) / sizeof(arr[0]);//此处为arr数组的字节大小
//	printf_arr1(arr, len);
//	printf_arr2(arr, len);
//	printf_arr3(arr);
//	int* p = arr;
//	printf("%d\n", *(p + 1));
//	printf("%d\n", *(arr + 1));
//	printf("%d\n", *(p + 2));
//	printf("%d\n", *(arr + 2));
//
//	return 0;
//}



//int main()
//{
//	int a = 10;
//	int* p1 = &a;
//	int** p2 = &p1;//int**为二级指针，存储一级指针地址
//	printf("%p\n", *p2);
//	printf("%p\n", p1);
//	printf("%d\n", **p2);
//	printf("%d\n", *p1);
//	
//	return 0;
//}



//int main()
//{
//	int a = 10;
//	int b = 20;
//	int c = 30;
//	int* arr[] = { &a,&b,&c };//指针数组也是数组
//	printf("%d\n", *(arr + 1));//把&b以十进制的形式打印
//	printf("%d\n", **(arr + 1));
//
//	return 0;
//}



//int main()
//{
//	int arr[] = { 1,2,3,4,5 };
//	int* p1 = arr;
//	int(*p2)[5] = &arr;//数组指针就是指针
//	printf("%p\n", p1);
//	printf("%p\n", p1 + 1);
//	printf("%p\n", p2);
//	printf("%p\n", p2 + 1);//+1的长度取决于指针的类型
//
//	return 0;
//}



//int main()
//{
//	int a[] = { 1,2,3,4,5 };
//	printf("%zu\n", sizeof(a));//%zu为size_t的格式化输出
//	printf("%zu\n", sizeof(a + 1));
//	printf("%zu\n", sizeof(a[1]));
//	printf("%zu\n", sizeof(&a));
//	printf("%zu\n", sizeof(&a + 1));
//	printf("%zu\n", sizeof(&a[0]));
//	printf("%zu\n", sizeof(&a[0] + 1));
//
//	return 0;
//}



//int main()
//{
//	int a[5] = { 1,2,3,4,5 };
//	int* ptr = (int*)(&a + 1);
//	printf("%d %d\n", *(a + 1), *(ptr - 1));
//	int(*ptr2)[5] = &a + 1;//一次解引用退化得指向首字母的指针
//	printf("%d %d\n", *(a + 1), **(ptr2 - 1));
//
//	return 0;
//}



//int main()
//{
//	char* a[] = { "work","at","alibaba" };//指针数组存char*类型
//	char** pa = a;
//	pa++;
//	printf("%s\n", *pa);//*pa中存放是at的首地址
//	
//	char* pc = "boge";//指针pc存b的地址
//	printf("%s\n", pc);
//	printf("%p\n", pc);
//	printf("%p\n", pc + 1);
//	char** pc2 = &pc;
//	printf("%p\n", pc2);
//	printf("%p\n", pc2 + 1);
//
//	return 0;
//}