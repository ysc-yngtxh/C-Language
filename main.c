
// #include - 表示一个预处理命令，用来引入头文件。
// std      - Standard，标准输入输出库
// i        - input
// o        - output
// .h       - 头文件（header file）的后缀
#include <stdio.h>
#include "behavior/hello.h"

int main(void) {
    printf("Hello, World!\n");

    sayHello();  // 调用 sayHello 函数，输出问候信息

    return 0;
}