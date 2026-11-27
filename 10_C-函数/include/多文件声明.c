// #include - 表示一个预处理命令，用来引入头文件。
// std      - Standard，标准输入输出库
// i        - input
// o        - output
// .h       - 头文件（header file）的后缀
#include <stdio.h>

int AddMultipleFile(int x, int y) {
    return x + y;
}

int ReduceMultipleFile(int x, int y);

void multipleFileDeclaration() {

    int a = 4, b = 5;
    int c = AddMultipleFile(a, b);
    printf("%d\n", c);

    int d = ReduceMultipleFile(a, b);
    printf("%d\n", d);

}

int ReduceMultipleFile(int x, int y) {
    return x - y;
}
