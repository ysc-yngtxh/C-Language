// #include - 表示一个预处理命令，用来引入头文件。
// std      - Standard，标准输入输出库
// i        - input
// o        - output
// .h       - 头文件（header file）的后缀
#include <stdio.h>

// 比如，不同平台下 int 的大小不同，可以使用 typedef 统一定义
typedef unsigned int uint;
typedef unsigned char uchar;

// 在定义别名时，甚至可以省略结构体的名字。
typedef struct {
    int x;
    int y;
} Point; // Point 是 struct Point 的别名


int main(void) {

    // 1. typedef、static、extern 都是C语言中的关键字
    //    typedef 是给已有的数据类型起一个“别名”（Alias）。
    //    static 是静态的的意思，可以用来：修饰局部变量、修饰全局变量、修饰函数
    //    extern 是用来声明外部符号的。

    uint a = 10; // 等价于 unsigned int a = 10;
    Point p1;    // 直接写 Point 即可，无需加 struct

    // TODO 可链接到【14_C-指针/14.4_深入理解指针四】文件，针对 typedef 关键字有案例说明


    return 0;  // 返回值 0，表示程序成功结束，用于退出程序
}


