
// #include - 表示一个预处理命令，用来引入头文件。
// std      - Standard，标准输入输出库
// i        - input
// o        - output
// .h       - 头文件（header file）的后缀
#include <stdio.h>
#include "behavior/hello-01.h"
// #include <stdlib.h>：提供内存分配（malloc/free）、随机数（rand）等功能；
// #include <string.h>：提供字符串处理（strlen/strcpy）等功能；
// #include <math.h>：  提供数学计算（sqrt/sin）等功能。


// C 语言核心标准按时间排序：C89/C90（基础）→ C99 → C11 → C17/C18（修订）→ C23（最新）；
// 实际开发中，C89/C99 兼容性最好，C11/C18 是目前主流，C23 是未来趋势。
// 编译时指定遵循C11标准：gcc test.c -o test -std=c11
int main(void) {
    printf("Hello, World!\n");
    puts("C语言中文网"); // puts 是 output string 的缩写，意思是“输出字符串”。

    // 定义普通变量并赋值
    int a = 1;

    printf("a 的原始数据：%d\n", a);    // 原始值为 1

    // 查询修改后的数据
    printf("修改后 a 的数据：%d\n", a);  // 修改后的值为 2

    sayHello();  // 调用 sayHello 函数，输出问候信息

    // scanf 本身是 C 语言标准输入函数，但存在两个关键问题，导致编辑器 / 编译器给出警告
    // 1、缓冲区溢出风险：如果输入的数据超出变量存储范围（比如给 int 型变量输入超长数字），会导致缓冲区溢出，引发程序崩溃或安全漏洞；
    // 2、现代编译器的兼容性提示：GCC、MSVC 等主流编译器（尤其是高版本）会将 scanf 标记为 “非安全函数”，优先推荐更安全的替代函数（如 scanf_s、fgets+sscanf）。
    scanf("%d", &a);        // scanf 也来自 stdio.h

    return 0;  // 返回值 0，表示程序成功结束，用于退出程序
}