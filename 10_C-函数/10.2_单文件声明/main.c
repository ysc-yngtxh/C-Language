// #include - 表示一个预处理命令，用来引入头文件。
// std      - Standard，标准输入输出库
// i        - input
// o        - output
// .h       - 头文件（header file）的后缀
#include <stdio.h>

int AddSingleFile(int x, int y) {
    return x + y;
}

// 函数声明：
//   由于 ReduceSingleFile() 方法的结构体位于被执行的 singleFileDeclaration() 方法后面，而 C 语言编译器又是自上而下逐行解析的。
//   如果没有前置 ReduceSingleFile() 函数声明，那么当编译器在 singleFileDeclaration() 内部看到对 ReduceSingleFile() 的调用时，
//   就会报 "隐式声明 (implicit declaration)" 警告或错误。
int ReduceSingleFile(int x, int y);

int main(void) {

    int a = 2, b = 3;
    int c = AddSingleFile(a, b);
    printf("%d\n", c);

    int d = ReduceSingleFile(a, b);
    printf("%d\n", d);

    return 0;   // 返回值 0，表示程序成功结束，用于退出程序
}

int ReduceSingleFile(int x, int y) {
    return x - y;
}
