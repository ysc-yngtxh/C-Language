// #include - 表示一个预处理命令，用来引入头文件。
// std      - Standard，标准输入输出库
// i        - input
// o        - output
// .h       - 头文件（header file）的后缀
#include <stdio.h>
#include "include/static-keyword.h"

// 比如，不同平台下 int 的大小不同，可以使用 typedef 统一定义
typedef unsigned int uint;
typedef unsigned char uchar;

// 在定义别名时，甚至可以省略结构体的名字。
typedef struct {
    int x;
    int y;
} Point; // Point 是 struct Point 的别名

// extern 用来声明外部符号的
extern int variable;
extern int Add(int x, int y);


int main(void) {

    // 1. typedef、static、extern 都是C语言中的关键字
    //    typedef 是给已有的数据类型起一个“别名”（Alias）。
    //    static 是静态的的意思，可以用来：修饰局部变量、修饰全局变量、修饰函数
    //    extern 是用来声明外部符号的。


    uint a = 10; // 等价于 unsigned int a = 10;
    Point p1;    // 直接写 Point 即可，无需加 struct

    // 打印 extern 修饰的变量值
    printf("%d\n", variable);
    printf("%d\n", Add(2,4));

    // 调用 static 修饰的方法
    staticKeyword();


    // TODO 如果将 extern-keyword.c 文件中的变量与函数都加上 static 关键字，那么无法项目无法启动并报错
    // 原因：一个全局变量被 static 修饰，使得这个全局变量只能在本源文件内使用，不能在其他源文件内使用。
    //      本质原因是全局变量默认是具有外部链接属性的，在外部的文件中想使用，只要适当的声明就可以使用；
    //      但是全局变量被 static 修饰之后，外部链接属性就变成了内部链接属性，只能在自己所在的源文件内部使用了，其它源文件即使声明了，也是无法正常使用的。
    // static关键字使用建议：如果一个全局变量，只想在所在的源文件内部使用，不想被其他文件发现，就可以使用 static 修饰。

    return 0;  // 返回值 0，表示程序成功结束，用于退出程序
}


