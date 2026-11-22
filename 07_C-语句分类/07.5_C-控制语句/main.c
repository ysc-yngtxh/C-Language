// #include - 表示一个预处理命令，用来引入头文件。
// std      - Standard，标准输入输出库
// i        - input
// o        - output
// .h       - 头文件（header file）的后缀
#include <stdio.h>

// 控制语句：用于控制程序的执行流程，以实现程序的各种结构方式（C语言支持三种结构：顺序结构、选择结构、循环结构），它们由特定的语句定义符组成。
//   C语言 有九种控制语句，可分成以下三类：
//     1. 条件判断语句也叫分支语句：if语句、switch语句；
//     2. 循环执行语句：do while语句、While语句、for语句；
//     3. 转向语句：break语句、goto语句、continue语句、return语句。

int add(int a, int b) { return a + b; }

int main(void) {

    // TODO 关系表达式通常返回 0或1，表示真假。C语言中，0表示假，所有非零值表示真。

    // if-else 判断语句
    int input = 0;
    printf("请输入一个整数(0/1)：");
    scanf("%d", &input);
    if (input == 0) {
        printf("Hello World!\n");
    } else {
        printf("Good Bye!\n");
    }


    // TODO 这道题陷阱很多，请注意分辨
    int i=0,a=0,b=2,c=3,d=4;
    i = (a++ && ++b && d++);
    printf("a= %d\nb= %d\nc = %d\nd = %d\n", a, b, c, d);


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


