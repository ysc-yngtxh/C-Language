
// #include - 表示一个预处理命令，用来引入头文件。
// std      - Standard，标准输入输出库
// i        - input
// o        - output
// .h       - 头文件（header file）的后缀
#include <errno.h>
#include <stdio.h>
#include <stdlib.h>

#include "behavior/hello-01.h"
// #include <stdlib.h>：提供内存分配（malloc/free）、随机数（rand）等功能；
// #include <string.h>：提供字符串处理（strlen/strcpy）等功能；
// #include <math.h>：  提供数学计算（sqrt/sin）等功能。


// C 语言核心标准按时间排序：C89/C90（基础）→ C99 → C11 → C17/C18（修订）→ C23（最新）；
// 实际开发中，C89/C99 兼容性最好，C11/C18 是目前主流，C23 是未来趋势。
// 编译时指定遵循C11标准：gcc test.c -o test -std=c11
int main(void) {
    // 什么是库函数呢？
    //   为了不再重复实现常见的代码，让程序员提升开发效率，C语言标准规定了一组函数，这些函数再由不同的编译器厂商根据标准进行实现，提供给程序员使用。
    //   这些函数组成了一个函数库，被称为标准库，这些函数也被称为库函数。
    //   在这个基础上一些编译器厂商可能会额外扩展提供部分函数（这些函数其它编译体不一定支持）。
    //   一个系列的库函数一般会声明在同一个头文件中，所以库函数的使用，要包含对应的头文件。printf函数的头文件 <stdio.h>


    // printf 是一个库函数，它的功能是在标准输出设备（一般指屏幕）上进行信息的打印。
    // 支持（%d、%s 等）格式化，需要手动加 \n 才能换行，输出到 stdout，相对较慢（需解析格式）
    printf("Hello, World!\n");
    // fprintf 和 printf 的唯一区别就是第一个参数多了一个文件指针 stream（可选择输出途径），其余用法完全一致。
    fprintf(stdout, "Hello, World!\n");

    // puts 库函数是 output string 的缩写，意思是“输出字符串”。
    // 不支持格式化，只能输出纯字符串，自动追加一个 \n 换行符，只能输出到 stdout，通常更快（无需解析格式）
    puts("C语言中文网");
    // fputs 用于输出字符到指定途径，且不会自动追加 \n 换行符
    fputs("C语言中文网\n", stdout);

    // sprintf 的作用是把格式化后的内容写入一个字符串缓冲区（char 数组），而不是输出到屏幕或文件。
    // 可以理解为"把 printf 的结果存进一个字符串变量里"。
    char array[255];
    // param1：目标字符数组（用来接收结果）
    // param2：格式化字符串，和 printf 完全一样
    // param3~：写入的字符数（不含结尾的 \0）
    sprintf(array, "Hello, %s", "World!");
    // sprintf 不检查目标缓冲区大小，如果格式化结果超出 buf 容量，就会越界写内存，导致程序崩溃或安全漏洞。
    // snprintf 多了一个 size 参数，限制最多写入多少字节（含结尾 \0），超出会被截断，不会越界。
    snprintf(array, 255, "Hello, %s", "World!");



    // 定义普通变量并赋值
    int a = 1;
    printf("a 的原始数据：%d\n", a);     // 原始值为 1



    sayHello01();  // 调用 sayHello 函数，输出问候信息



    // scanf 本身是 C 语言标准输入函数，但存在两个关键问题，导致编译器给出警告
    // 1、缓冲区溢出风险：如果输入的数据超出变量存储范围（比如给 int 型变量输入超长数字），会导致缓冲区溢出，引发程序崩溃或安全漏洞；
    // 2、现代编译器的兼容性提示：GCC、MSVC 等主流编译器（尤其是高版本）会将 scanf 标记为 “非安全函数”，优先推荐更安全的替代函数（如 scanf_s、fgets+sscanf）。
    scanf("%d", &a);        // scanf 也来自 stdio.h

    return 0;  // 返回值 0，表示程序成功结束，用于退出程序
}