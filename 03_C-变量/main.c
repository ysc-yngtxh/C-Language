
// #include - 表示一个预处理命令，用来引入头文件。
// std      - Standard，标准输入输出库
// i        - input
// o        - output
// .h       - 头文件（header file）的后缀
#include <stdio.h>


// 宏定义：标识符常量
#define MAX_LEVEL 100

int a = 1;
enum {num1=1, num2=2};
enum Color { RED=3, GREEN=29, BLUE=123L };  // 定义一个枚举类型 Color，包含三个枚举常量 RED、GREEN 和 BLUE

int main(void) {
    printf("全局变量 a = %d\n", a);
    int a = 2;
    {
        int a = 3;
        printf("局部变量 a = %d\n", a);
    }
    // 当全局变量与局部变量名称相同时，局部变量优先
    printf("局部变量 a 的值：%d\n", a);   // 输出局部变量 a 的值，结果为 2


    int num1,num2;
    scanf("%d %d", &num1, &num2);      // 从用户输入中读取一个整数，并将其存储到局部变量 a 中
    printf("sum = %d\n", num1 + num2);


    // 1、常变量：在 C 语言中，被 const 修饰的属性本质是变量，但是不能被修改，具有常量的特性。
    const int b = 20;
    // 2、标识符常量：
    printf("标识符常量 MAX_LEVEL = %d\n", MAX_LEVEL);  // 输出标识符常量 MAX_LEVEL 的值，结果为 100
    // 3、枚举常量：在 C 语言中，枚举类型（enum）是一种用户定义的类型，可以包含一组命名的整数常量，这些常量被称为枚举常量。
    printf("枚举常量 RED = %d\n枚举常量 GREEN = %d\n枚举常量 BLUE = %d\n", RED, GREEN, BLUE);

    return 0;  // 返回值 0，表示程序成功结束，用于退出程序
}


