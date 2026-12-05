// #include - 表示一个预处理命令，用来引入头文件。
// std      - Standard，标准输入输出库
// i        - input
// o        - output
// .h       - 头文件（header file）的后缀
#include <stdio.h>
#include <stdlib.h>
#include <string.h>


// 1. 根据操作系统引入对应的头文件，并定义清屏和休眠的宏
#ifdef _WIN32
    #include <windows.h>
    // Windows 下用 cls 清屏，Sleep 单位是毫秒
    #define CLEAR_SCREEN() system("cls")
    #define SLEEP_MS(ms) Sleep(ms)
#else
    #include <unistd.h>
    // Mac/Linux 下用 clear 清屏，usleep 单位是微秒(1毫秒 = 1000微秒)
    #define CLEAR_SCREEN() system("clear")
    #define SLEEP_MS(ms) usleep((ms) * 1000)
#endif


int main (void) {

    // 练习 1：多个字符从两端移动，向中间汇聚
    char arr1[] = "welcome to bit!!!";
    char arr2[] = "#################";

    int left = 0;
    int right = strlen(arr1) - 1;

    while (left <= right) {
        arr2[left] = arr1[left];
        arr2[right] = arr1[right];
        printf("%s\n", arr2);
        SLEEP_MS(1000); // 休眠 1000 毫秒
        CLEAR_SCREEN();
        left++;
        right--;
    }

    return 0;   // 返回值 0，表示程序成功结束，用于退出程序
}


