// #include - 表示一个预处理命令，用来引入头文件。
// std      - Standard，标准输入输出库
// i        - input
// o        - output
// .h       - 头文件（header file）的后缀
#include <stdio.h>
#include "../10.3_多文件声明/include/多文件声明.h"

int main(void) {

    // 1、在【10_C-函数/10.3_多文件声明】模块里的 CMakeLists.txt 中添加 add_library(10.3_C-MultipleFileDeclarations-Lib STATIC include/多文件声明.c) 代码。
    //    这段代码的作用是：
    // 2、点击 CLion 的 build 按钮，那么项目会自动生成 cmake-build-debug/10.3_C-MultipleFileDeclarations-build/lib10.3_C-MultipleFileDeclarations-Lib.a 文件。
    // 3、将 lib10.3_C-MultipleFileDeclarations-Lib.a 文件拷贝到【10.4_C-自定义静态链接库】模块里，跟 .h 文件保持一个层级目录。
    // 4、在【10.4_C-自定义静态链接库】模块里的 CMakeLists.txt 添加对应的配置
    // 5、运行 main 函数，可以在控制台中看到自定义链接库的执行信息。

    // 多文件声明
    multipleFileDeclaration();

    return 0; // 返回值 0，表示程序成功结束，用于退出程序
}
