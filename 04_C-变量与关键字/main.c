// #include - 表示一个预处理命令，用来引入头文件。
// std      - Standard，标准输入输出库
// i        - input
// o        - output
// .h       - 头文件（header file）的后缀
#include <stdio.h>

// C语言中有一批保留的名字的符号，这些符号被称为保留字或者关键字。
// 关键字都有特殊的意义，是保留给 C语言 使用的，程序员自己在创建标识符的时候是不能和关键字重复的，关键字也是不能自己创建的。
//     auto const int long char default double float short signed unsigned
//     if else for do while switch case continue break return enum extern
//     goto register sizeof typedef static struct union void volatile
// 注：在C99标准中加入了 inline、restrict、_Bool、_Complex、_Imaginary等关键字。

// 宏定义：标识符常量 - 编译时常量
#define MAX_LEVEL 100

int a = 1;                                  // 全局变量
enum {num1=1, num2=2};                      // 枚举类型 - 属于编译时常量
enum Color { RED=3, GREEN=29, BLUE=123L };  // 定义枚举类型 Color，包含三个枚举常量 RED、GREEN 和 BLUE


int main(void) {

// 如果当前系统是 Windows，那么 CLion 在 Debug 模式下，其内置控制台对 stdout 通常采用全缓冲策略，printf 的内容是不会立刻显示的。
// 这意味着 printf 的内容会先被存在内存缓冲区里，直到缓冲区满、程序结束 或 遇到强制刷新 时才一次性输出，所以是看不到实时打印的效果。
//   ①、当代码里有 scanf 函数时，程序会阻塞在等待输入的地方。此时缓冲区还没满，程序也没结束，printf 的内容就一直卡在缓冲区里，控制台看起来就是“什么都不打印”。
//   ②、当代码里没有 scanf 函数时，程序很快跑完，退出时自动刷新了缓冲区，你就能看到输出了。
#ifdef _WIN32              // 预处理指令：判断当前系统是否为 Windows
    setbuf(stdout, NULL);  // 禁用 stdout 的缓冲，让所有输出都立即显示
#endif


    printf("全局变量 a = %d\n", a);
    int a = 2;
    {
        int a = 3;
        printf("局部变量 a = %d\n", a);
    }
    // 当全局变量与局部变量名称相同时，局部变量优先
    printf("局部变量 a 的值：%d\n", a);   // 输出局部变量 a 的值，结果为 2


    int num1,num2;
    printf("请输入两个整数：");
    scanf("%d %d", &num1, &num2);      // 从用户输入中读取一个整数，并将其存储到局部变量 a 中
    printf("sum = %d\n", num1 + num2);


    // 1、常变量：在 C 语言中，被 const 修饰的属性本质是变量，但是不能被修改，具有常量的特性。
    const int b = 20;
    // 2、标识符常量：
    printf("标识符常量 MAX_LEVEL = %d\n", MAX_LEVEL);  // 输出标识符常量 MAX_LEVEL 的值，结果为 100
    // 3、枚举常量：在 C 语言中，枚举类型（enum）是一种用户定义的类型，可以包含一组命名的整数常量，这些常量被称为枚举常量。
    printf("枚举常量 RED = %d\n枚举常量 GREEN = %d\n枚举常量 BLUE = %d\n", RED, GREEN, BLUE);

    return 0;  // 返回值 0，表示程序成功结束，用于退出程序
}

// 全局变量和局部变量在内存中存储在哪里呢？
// 一般我们在学习C/C++语言的时候，我们会关注内存中的三个区域：栈区、堆区、静态区。
//   1、局部变量是放在内存的栈区
//   2、全局变量是放在内存的静态区
//   3、堆区是用来动态内存管理的（后期会介绍）
//   其实内存区域的划分会更加细致，以后在操作系统的相关知识的时候会介绍。

