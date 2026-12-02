// #include - 表示一个预处理命令，用来引入头文件。
// std      - Standard，标准输入输出库
// i        - input
// o        - output
// .h       - 头文件（header file）的后缀
#include <stdio.h>

int main(void) {

    // 第一次点击不会是雷。格子里的数字表示它周围有几个雷。游戏目标是找出所有雷。找错则输。点击表情重新开始。“二选一”留到最后，可任选，需先清完其他方块。
    short r = (short) (32767+1);
    printf("%d", r);
    return 0;  // 返回值 0，表示程序成功结束，用于退出程序
}


