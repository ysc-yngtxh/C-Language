
// #include - 表示一个预处理命令，用来引入头文件。
// std      - Standard，标准输入输出库
// i        - input
// o        - output
// .h       - 头文件（header file）的后缀
#include <stdio.h>

int main(void) {

    // 数组写法
    int arr[] = {1, 2, 3, 4, 5};   // 写法一
    int arr2[5] = {1, 2, 3, 4, 5}; // 写法二

    const int a = 5; // 常变量
    // C89 / C90（传统 C）数组大小必须是编译时常量，不能使用变量。
    int arr3[a] = {1, 2, 3, 4, 5}; // 写法三

    int b = 5;
    // C99 及以后版本引入了变长数组（Variable Length Array, VLA），允许数组大小使用变量。
    int arr4[b];                   // 写法四

    // 以下这种写法错误：变长数组不能在定义时初始化，因为数组大小在编译时未知。
    // int arr5[b] = {1, 2, 3, 4, 5};

    printf("数组 arr 的元素：");
    for (int i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;  // 返回值 0，表示程序成功结束，用于退出程序
}


