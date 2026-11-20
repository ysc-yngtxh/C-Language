// #include - 表示一个预处理命令，用来引入头文件。
// std      - Standard，标准输入输出库
// i        - input
// o        - output
// .h       - 头文件（header file）的后缀
#include <stdio.h>

void print(int arr[], int sz) // 函数的大括号中的代码也构成复合语句
{
    int i = 0;
    for(i = 0; i < sz; i++)
    {
        printf("%d ", arr[i]);
    }
}

int main(void) {
    // 复合语句其实就是代码快，成对括号中的代码就构成一个代码块，也被称为复合语句。

    int i = 0;
    int arr[10] = {0};
    for (i = 0; i < 10; i++) // for循环的循环体的大括号中的就是复合语句
    {
        arr[i] = 10 - i;
        printf("%d ", arr[i]);
    }

    return 0; // 返回值 0，表示程序成功结束，用于退出程序
}
