
// #include - 表示一个预处理命令，用来引入头文件。
// std      - Standard，标准输入输出库
// i        - input
// o        - output
// .h       - 头文件（header file）的后缀
#include <stdio.h>

int add(int a, int b) { return a + b; }

int main(void) {

    // if-else 判断语句
    int input = 0;
    printf("请输入一个整数(0/1)：");
    scanf("%d", &input);
    if (input == 0) {
        printf("Hello World!\n");
    } else {
        printf("Good Bye!\n");
    }

    // for 循环语句
    int arr[5] = {1, 2, 3, 4, 5};
    printf("数组 arr 的元素：");
    for (int i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    // 调用函数
    int sum = add(1, 2);
    printf("1 + 2 = %d\n", sum);

    return 0;  // 返回值 0，表示程序成功结束，用于退出程序
}


