// #include - 表示一个预处理命令，用来引入头文件。
// std      - Standard，标准输入输出库
// i        - input
// o        - output
// .h       - 头文件（header file）的后缀
#include <stdio.h>

int AddSingleFile(int x, int y) {
    return x + y;
}

int ReduceSingleFile(int x, int y);  // 函数声明

void singleFileDeclaration() {

    int a = 2, b = 3;
    int c = AddSingleFile(a, b);
    printf("%d\n", c);

    int d = ReduceSingleFile(a, b);
    printf("%d\n", d);

}

int ReduceSingleFile(int x, int y) {
    return x - y;
}
