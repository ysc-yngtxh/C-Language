// #include - 表示一个预处理命令，用来引入头文件。
// std      - Standard，标准输入输出库
// i        - input
// o        - output
// .h       - 头文件（header file）的后缀
#include <stdio.h>

int main(void) {

    // memcpy()函数的原型定义在头文件<string.h>中。其语法格式为：void * memcpy(void* destination, const void* source, size_t num);
    // 功能：1、memcpy 是完成内存块拷贝的，不关注内存中存放的数据是什么。
    //      2、函数 memcpy 从 source 的位置开始向后复制 num 个字节的数据到 destination 指向的内存位置。
    //      3、如果 source 和 destination 有任何的重叠，复制的结果都是未定义的（内存重叠的情况使用 memmove 就行）
    // 参数：1、destination：指针，指向目标空间，拷贝的数据存放在这里
    //      2、source：指针，指向源空间，要拷贝的数据从这里来
    //      3、num：要拷贝的数据占据的字节数
    // 返回值：拷贝完成后，返回目标空间的起始地址

    int arr1[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int arr2[] = {0};

    return 0;  // 返回值 0，表示程序成功结束，用于退出程序
}
