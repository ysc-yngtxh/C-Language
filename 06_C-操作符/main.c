// #include - 表示一个预处理命令，用来引入头文件。
// std      - Standard，标准输入输出库
// i        - input
// o        - output
// .h       - 头文件（header file）的后缀
#include <stdio.h>

int main(void) {

    // 算术操作符：+、-、*、/、%
    int a = 10;  // 初始化
    int b = 5;
    int c = -11;
    int d = -3;

    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b); // 负数求模的规则是，结果的正负号由第一个运算数的正负号决定。
    printf("c %% b = %d\n", c % b); // 负数求模的规则是，结果的正负号由第一个运算数的正负号决定。
    printf("c %% d = %d\n", c % d); // 负数求模的规则是，结果的正负号由第一个运算数的正负号决定。



    // 赋值操作符：= 和复合赋值
    a = 20;            // 赋值
    int m = b = a + 3; // 连续赋值，从右向左依次赋值的。
    a += 5;            // 复合赋值



    // 单目操作符：++、--、!、~、&、*、sizeof
    printf("a++ = %d\n", a++);
    printf("++a = %d\n", ++a);
    printf("a-- = %d\n", a--);
    printf("--a = %d\n", --a);
    printf("!a = %d\n", !a);                // 逻辑非
    printf("~a = %d\n", ~a);                // 按位取反
    printf("&a = %d\n", &a);                // 取地址
    printf("&a = %p\n", (void*)&a);         // 解引用
    printf("sizeof(a) = %zu\n", sizeof(a)); // 获取变量大小

    int x = 10;
    x = ++x;               // 前置自增，先加 1 再使用
    printf("x = %d\n", x); // 输出 11
    x = x++;               // 后置自增，先使用再加 1
    printf("x = %d\n", x); // 输出 11


    // 强制类型转换
    double db = 3.14;
    // i 的是 int类型，3.14 是 double类型，两边的类型不一致，编译器会报警告。为了消除这个警告,我们可以使用强制类型转换：强制转换，会丢失精度
    int i = (int) db; // 将 3.14 强制类型转换为 int 类型，这种强制类型转换只取整数部分

    return 0;  // 返回值 0，表示程序成功结束，用于退出程序
}


