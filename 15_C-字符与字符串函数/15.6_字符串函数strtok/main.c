// #include - 表示一个预处理命令，用来引入头文件。
// std      - Standard，标准输入输出库
// i        - input
// o        - output
// .h       - 头文件（header file）的后缀
#include <assert.h>
#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void) {

    // strtok()函数的原型定义在头文件<string.h>中。其语法格式为：char* strtok(char *str, const char *delim);
    // 功能：1、分割字符串：根据 delim 参数中指定的分隔符，将输入字符串 str 拆分成多个子字符串
    //      2、修改原始字符串：strtok 会直接在原始字符串中插入 '\0' 终止符，替换分隔符的位置，因此原始字符串会被修改
    // 返回值：成功时返回指向当前子字符串的指针；没有更多子字符串时返回 NULL
    // 使用步骤：1、首次调用：传入待分割字符串和分隔符
    //         2、后续调用：传入 NULL 和相同的分隔符，继续分割
    //         3、结束条件：当返回 NULL 时，表示分割完成

    // 注意⚠️：使用 strtok 会使原始字符串被破坏，"破坏"不是删除数据，而是把分隔符原地改写成 '\0'，让原本一整条字符串的完整性被破坏了。
    //        再使用 printf("%s", buf1) 只能打出 "zhangpengwei"，因为 printf 遇到第一个 '\0' 就停了。
    //        但后面的子串并没有被删除，只是被 '\0' 隔开了。每个子串的字符内容都还在缓冲区里，地址就是 strtok 每次返回的指针。
    //        因此，如果需要保留原始字符串的话，在使用 strtok 前通过创建副本【buf1、buf2、buf3】的方式操作。

    // strtok函数为什么在后续调用传 NULL 值？
    //     strtok 在函数内部维护了一个静态指针变量（可以理解为 static char *saved_position），用来保存"上次切完后停在哪里"。
    //     strtok 的两次调用之间需要"跨调用保存状态"，而函数局部变量在函数返回后就销毁了，只有 static 变量能活到下一次调用。
    //     如果在 后续调用 中第一个参数传 非NULL：strtok 会认为这是一次新的切分，会把 第一个参数值 当作新字符串，并且重置内部的静态指针状态。
    //     如果在 后续调用 中第一个参数传 NULL：strtok 继续上一次的切分，从内部静态指针保存的位置接着走。
    //     这正是它不可重入、非线程安全的原因。

    char str[] = "zhangpengwei@yeah.net";
    const char* p = "@.";  // 分隔符的集合
    char buf1[30]={0}, buf2[30]={0}, buf3[30]={0};
    strncpy(buf1, str, 30);
    strncpy(buf2, str, 30);
    strncpy(buf3, str, 30);


    // 调用方式一
    char* pr = strtok(buf1, p);
    printf("buf1 = %s, pr = %s\n", buf1, pr);  // buf1 = zhangpengwei, pr = zhangpengwei
    pr = strtok(NULL, p);
    printf("buf1 = %s, pr = %s\n", buf1, pr);  // buf1 = zhangpengwei, pr = yeah
    pr = strtok(NULL, p);
    printf("buf1 = %s, pr = %s\n", buf1, pr);  // buf1 = zhangpengwei, pr = net
    pr = strtok(NULL, p);
    printf("buf1 = %s, pr = %s\n", buf1, pr);  // buf1 = zhangpengwei, pr = (null)


    // 调用方式二
    pr = strtok(buf2, p);  // 获取第一个子字符串
    while (pr != NULL) {
        printf("buf2 = %s, pr = %s\n", buf2, pr);
        pr = strtok(NULL, p);
    }


    // 调用方式三
    for (pr = strtok(buf3, p); pr != NULL; pr = strtok(NULL, p)) {
        printf("buf3 = %s, pr = %s\n", buf3, pr);
    }

    return 0;  // 返回值 0，表示程序成功结束，用于退出程序
}