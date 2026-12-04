// #include - 表示一个预处理命令，用来引入头文件。
// std      - Standard，标准输入输出库
// i        - input
// o        - output
// .h       - 头文件（header file）的后缀
#include <stdio.h>

// 示例二：顺序打印一个整数的每一位
// 思路：我们可以把一个整数的每一位看作是一个子问题，先打印出最后一位，然后递归打印前面的每一位，直到整数为 0，这就是递归的限制条件。
//       比如：12345，我们可以先打印出 5，然后递归打印 1234；接着打印出 4，然后递归打印 123；接着打印出 3，然后递归打印 12；接着打印出 2，然后递归打印 1；最后打印出 1，这样就完成了顺序打印一个整数的每一位。
void PrintDigits(int n) {
    if (n < 10) {
        printf("%d ", n);
    } else {
        PrintDigits(n / 10);
        printf("%d ", n % 10);
    }
}

int main() {

    int number = 12345;
    printf("数字 %d 的每一位是: ", number);
    PrintDigits(number);
    printf("\n");

    return 0;  // 返回值 0，表示程序成功结束，用于退出程序
}