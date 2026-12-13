#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//int main()
//{
//	printf("%s\n","abcdef");
//	return 0;
//}

//int main()
//{
//	char arr1[] = { "abc" };
//	char arr2[] = { 'a','b','c','\0'};
//
//	printf("%s\n",arr1);
//	printf("%s\n",arr2);
//	
//	return 0;
//}

//int main()
//{
//	printf("%c\n", 'Q');
//	printf("%c\n", '\x51');
//	printf("%c\n", '\121');
//	printf("%c\n", 81);
//	return 0;
//}

//#include<string.h>
//int main()
//{
//	int len = strlen("c:\\test\\16\\test.c");
//	printf("%d\n", len);
//	return 0;
//
//}

//#include<stdbool.h>
//int main()
//{
//	_Bool flag = true;
//	if (flag)
//		printf("i lile c");
//	return 0;
//}

//int main()
//{
//	short s = 12;
//	int b = 10;
//	printf("%zu\n", sizeof(s = b+1));
//	printf("s = %d\n", s);
//	return 0;
//}

//int num1 = 10;
//
//int main()
//{
//	int num2 = 20;
//	printf("%d\n", num2);
//	printf("%d\n", num1);
//	return 0;
//
//}

//int main()
//{
//	printf("there are %d apple\n",10);
//	printf("%s will come tonight\n", "zhangsan");
//	return 0;
//}

//int main()
//{
//	int score = 0;
//	scanf("%d\n", &score);
//	printf("成绩是：%d\n", score);
//	return 0;
//}

//int main()
//{
//	short a = 12;
//	int b = 10;
//	printf("%zu\n", sizeof(a = b + 1));
//	printf("a=%d\n", a);
//	return 0;
//
//}

//int main()
//{
//	int a = 6.0;
//	int b = 4;
//	printf("%d\n", a + b);
//	printf("%d\n", a - b);
//	printf("%d\n", a * b);
//	printf("%f\n", 6.0/4);
//	printf("%d\n", a % b);
//	return 0;
//}


//int main()
//{
//	int score = 5;
//	score = (score / 20) * 100; //结果为0，因为整除会得到一个整数0
//	printf("%d\n", score);
//	return 0;
//}


//int main()
//{
//	int a = 3;
//	int b = 4;
//	int c = 5;
//	b = a + 2;//5
//	c = b + 1;//5
//	printf("%d\n",c);
//	printf("%d\n", b);
//	return 0;
//}

//int main()
//{
//	int a = 1;
//	//a = a++;
//	//a += 1;        //三种方法都使a+1
//	a = a + 1;
//	printf("a = %d\n", a);
//	return 0;
//}

//a++与 ++a的区别

//int main()
//{
//	int a = 1;
//	int b = a++;  //先用后加
//	printf("a =%d\n b =%d\n", a,b);//a=2,b=1
//	return 0;
//}

//int main()
//{
//	int a = 1;
//	int b = ++a;  //先加后用
//	printf("a = %d\n b = %d\n", a, b);//a=2,b=2
//	return 0;
//}

//int main()
//{
//	int a = 10;
//	int b = -10;
//	printf("a =+%d\n b =%d\n", a, b);
//	return 0;
//}


//限定宽度
//int main()
//{
//	double a = 1.1234;
//	printf("%5f\n", a);
//	printf("%.4f\n", a);
//	printf("%.3f\n", a);
//	printf("%.2f\n", a);
//	printf("%8.3f\n", a);
//	return 0;
//}

//占位符
//int main()
//{
//	printf("there are %d apple\n", 3);
//	printf("%s says it is %d oclock\n", "zhangsan", 22);
//	return 0;
//}

//int main()
//{
//	printf("%.5s\n", "hello world");
//	return 0;
//}

//int main()
//{
//	int x;
//	float y;
//	scanf("%d",&x);
//	printf("%d\n", x);
//	scanf("%f", &y);
//	printf("%f\n", y);
//	return 0;
//}

//int main()
//{
//	int i = 0;
//	int j = 0;
//	float x = 0;
//	float y = 0;
//	scanf("%d%d%f%f", &i, &j, &x, &y);
//	printf("i = %d\n", i);
//	printf("j = %d\n", j);
//	printf("x = %f\n", x);
//	printf("y = %f\n", y);
//	return 0;
//}

//int main()
//{
//	int i = 0;
//	float j = 0;
//	scanf("%d%f", &i,&j);
//	printf("%d\n %f\n", i,j);
//	return 0;
//}

//int main()
//{
//	int i = 0;
//	int j = 0;
//	float k = 0;
//	int c = scanf("%d%d%f", &i, &j, &k);
//	printf("i=%d\n j=%d\n k=%f\n", i, j, k);//c=3
//	printf("%d\n", c);
//	return 0;
//}

//int main()
//{
//	char arr  [100];
//	scanf("%s", arr);
//	printf("%s\n", arr);
//	return 0;
//}

//int main()
//{
//	char c = 0;
//	scanf(" %c",&c );
//	printf("---%c---", c);
//	return 0;
//}

//int main()
//{
//	int x = 0;
//	int y = 0;
//	while (scanf("%d %d", &x, &y) == 2)
//	{
//		int c = x + y;
//		printf("%d\n", c);
//	}
//	return 0;
//}

//int main()
//{
//	char name[11];
//	scanf("%5s", name);
//	printf("%s\n", name);
//	return 0;
//}

//读取只包含字母的数组
//int main()
//{
//	char str1[100];
//	scanf("%[a-zA-Z]", str1);
//	printf("%s\n", str1);
//	return 0;
//}

//int main()
//{
//	int year = 0;
//	int month = 0;
//	int day = 0;
//	scanf("%d%*c%d%*c%d", &year, &month, &day);
//	printf("%d %d %d\n", year,month,day);
//	return 0;
//}

