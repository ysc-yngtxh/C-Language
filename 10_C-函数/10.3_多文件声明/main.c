// #include - 表示一个预处理命令，用来引入头文件。
// std      - Standard，标准输入输出库
// i        - input
// o        - output
// .h       - 头文件（header file）的后缀
#include <stdio.h>
#include "include/多文件声明.h"

int main(void) {

    // 多文件声明
    multipleFileDeclaration();

    return 0; // 返回值 0，表示程序成功结束，用于退出程序
}
