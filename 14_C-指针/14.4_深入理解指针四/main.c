// #include - 表示一个预处理命令，用来引入头文件。
// std      - Standard，标准输入输出库
// i        - input
// o        - output
// .h       - 头文件（header file）的后缀
#include <stdio.h>

int main(void) {

    // 1、字符指针变量
    char c = 'A';
    char* pc = &c;
    printf("Value of ch = %c\n", *pc);

    char c2[] = "Hello, World!";
    char* pc2 = c2;       // 定义一个字符指针变量，指向字符串常量的首地址，这里的赋值是把首字符a的地址赋值给pc2
    printf("%s\n", *pc2); // 输出字符指针所指向的字符串，即字符串常量的内容

    return 0;  // 返回值 0，表示程序成功结束，用于退出程序
}
