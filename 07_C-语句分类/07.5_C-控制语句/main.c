// #include - 表示一个预处理命令，用来引入头文件。
// std      - Standard，标准输入输出库
// i        - input
// o        - output
// .h       - 头文件（header file）的后缀
#include <math.h>
#include "goto语句.c"

// 控制语句：用于控制程序的执行流程，以实现程序的各种结构方式（C语言支持三种结构：顺序结构、选择结构、循环结构），它们由特定的语句定义符组成。
//   C语言 有九种控制语句，可分成以下三类：
//     1. 条件判断语句也叫分支语句：if语句、switch语句；
//     2. 循环执行语句：do while语句、While语句、for语句；
//     3. 转向语句：break语句、goto语句、continue语句、return语句。
int main(void) {

// 如果当前系统是 Windows，那么 CLion 在 Debug 模式下，其内置控制台对 stdout 通常采用全缓冲策略，printf 的内容是不会立刻显示的。
// 这意味着 printf 的内容会先被存在内存缓冲区里，直到缓冲区满、程序结束 或 遇到强制刷新 时才一次性输出，所以是看不到实时打印的效果。
//   ①、当代码里有 scanf 函数时，程序会阻塞在等待输入的地方。此时缓冲区还没满，程序也没结束，printf 的内容就一直卡在缓冲区里，控制台看起来就是“什么都不打印”。
//   ②、当代码里没有 scanf 函数时，程序很快跑完，退出时自动刷新了缓冲区，你就能看到输出了。
#ifdef _WIN32              // 预处理指令：判断当前系统是否为 Windows
    setbuf(stdout, NULL);  // 禁用 stdout 的缓冲，让所有输出都立即显示
#endif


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


    // switch 语句
    // C 语言的 switch 语句在标准（C89/C99/C11）中，switch 后跟着的括号内的表达式 与 case 后的值必须是整型（包括 int、char、short、long，以及 enum 枚举类型）。
    int num = 0;
    scanf("%d", &num);
    switch (num % 3) {
        case 0:
            printf("余数是0\n");
            break;
        case 1:
            printf("余数是1\n");
            break;
        case 2:
            printf("余数是2\n");
            break;
        default:
            printf("余数为非 0、1、2 数字\n");
    }


    // while 语句
    int num2 = 1234;      // ①、初始化
    while (num2) {        // ②、判断
        printf("%d ", num2 % 10);
        num2 = num2 / 10; // ③、调整
    }


    // do...while 语句【循环体中至少是执行过一次】
    int num3 = 1234, count = 0;
    do {
        num3 /= 10;
        count++;
        printf("%d ", num3 % 10);
    } while (num3 > 0);


    // for 循环语句
    int arr[5] = {1, 2, 3, 4, 5};
    printf("数组 arr 的元素：");
    for (int i = 0; i < 5; i++) { // ①、【int i = 0】初始化   ②、【i < 5】判断   ③、【i++】调整
        printf("%d ", arr[i]);
    }
    printf("\n");


    // 嵌套循环
    // 示例：打印出 100～200 之间的所有素数（素数只能整除 1 和自身的数）
    for (int i = 100; i <= 200; i++) {
        int flag = 1;
        // 嵌套 for 循环查找 2～i-1 的数字是否能够整除
        for (int j = 2; j < i; j++) {
            if (i % j == 0) {
                flag = 0;
                break;
            }
        }
        if (flag) {
            printf("%d ", i);
        }
    }
    printf("\n");

    // 优化：i = x*y，那么 x、y 中必定存在一个数是小于等于根号 i（√i），所以嵌套的 for 循环没必要循环大于根号 i 的数（减少循环次数）
    for (int i = 100; i <= 200; i++) {
        int flag = 1;
        for (int j = 2; j < sqrt(i); j++) {  // sqrt(i) 函数表示取值根号 i，需要引入 math.h 头文件
            if (i % j == 0) {
                flag = 0;
                break;
            }
        }
        if (flag) {
            printf("%d", i);
        }
    }
    printf("\n");


    // TODO break、continue
    // 在循环执行的过程中，如果某些状况发生的时候，需要提前终止循环，这是非常常见的现象。C语言中提供了 break 和 continue 两个关健字，就是应用到循环中的。
    // break 的作用：   用于永久的终止循环，只要 break 被执行，直接就会跳出循坏，继续往后执行。
    // continue 的作用：跳过本次循环中 continue 后边的代码，在 for 循环和 while循环 中有所差异的。


    // TODO goto：C语言提供了一种非常特别的语法，就是 goto 语句和跳转标号，goto 语句可以实现在同一个函数内跳转到设置
    gotoExample();

    return 0;  // 返回值 0，表示程序成功结束，用于退出程序
}


