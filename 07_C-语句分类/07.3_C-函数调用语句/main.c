// #include - 表示一个预处理命令，用来引入头文件。
// std      - Standard，标准输入输出库
// i        - input
// o        - output
// .h       - 头文件（header file）的后缀
#include <stdio.h>

int add(int a, int b) {
    return a + b;
}

int main(void) {
    // 函数调用的时候，也会加上分号，就是函数调用语句。

    printf("hello\n");         // 函数调用语句
    int ret = add(3, 4); // 函数调用语句

    return 0; // 返回值 0，表示程序成功结束，用于退出程序
}
