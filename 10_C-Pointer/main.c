
// #include - 表示一个预处理命令，用来引入头文件。
// std      - Standard，标准输入输出库
// i        - input
// o        - output
// .h       - 头文件（header file）的后缀
#include <stdio.h>
// #include <stdlib.h>：提供内存分配（malloc/free）、随机数（rand）等功能；
// #include <string.h>：提供字符串处理（strlen/strcpy）等功能；
// #include <math.h>：提供数学计算（sqrt/sin）等功能。


// C 语言核心标准按时间排序：C89/C90（基础）→ C99 → C11 → C17/C18（修订）→ C23（最新）；
// 实际开发中，C89/C99 兼容性最好，C11/C18 是目前主流，C23 是未来趋势。
// 编译时指定遵循C11标准：gcc test.c -o test -std=c11
int main(void) {
    printf("Hello, World!\n");

    // 定义普通变量并赋值
    int a = 1;

    // 定义指针变量
    int *p;

    // & 运算符：取地址运算符，用于获取变量的内存地址。
    // 将 a 的内存地址存入指针变量 p 中，p 指向变量 a
    p = &a;

    // 查询数据
    printf("a 的原始数据：%d\n", *p);   // 原始值为 1
    printf("a 的原始数据：%d\n", a);    // 原始值为 1

    // 存储或修改数据
    *p = 2;

    // 查询修改后的数据
    printf("修改后 a 的数据：%d\n", *p); // 修改后的值为 2
    printf("修改后 a 的数据：%d\n", a);  // 修改后的值为 2

    return 0;  // 返回值 0，表示程序成功结束，用于退出程序
}


