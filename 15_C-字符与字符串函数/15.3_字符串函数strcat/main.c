// #include - 表示一个预处理命令，用来引入头文件。
// std      - Standard，标准输入输出库
// i        - input
// o        - output
// .h       - 头文件（header file）的后缀
#include <assert.h>
#include <ctype.h>
#include <stdio.h>
#include <string.h>

char* my_strcat(char* dest, const char* src);
char* my_strncat(char* dest, const char* src, size_t num);

int main(void) {

    // 1、strcat()函数用于将源字符串追加到目标字符串的末尾，包括终止符'\0'。该函数的原型定义在头文件<string.h>中。
    //    其语法格式为：char *strcat(char *dest, const char *src); 返回值为指向目标字符串dest的指针。
    char str[20] = "Hello, ",str1[20] = "Hello, ";
    char str2[] = "World!";
    strcat(str, str2);                      // 将 str2 字符串追加到 str 的末尾
    printf("执行库函数 strcat()：%s\n", str); // 输出：Hello, World!
    my_strcat(str1, str2);
    printf("执行自定义函数 my_strcat()：%s\n", str1); // 输出：Hello, World!

    // 2、strncat()函数用于将源字符串的前n个字符追加到目标字符串的末尾，包括终止符'\0'。
    //    该函数的原型定义在头文件<string.h>中。其语法格式为：char *strncat(char *dest, const char *src, size_t n); 返回值为指向目标字符串dest的指针。
    char str3[20] = "Hello, ";
    char str4[] = "World!";
    strncat(str3, str4, 3);                          // 将 str4 的前3个字符追加到 str3 的末尾
    printf("执行库函数 strncat()：%s\n", str3);        // 输出：Hello, Wor
    my_strncat(str3, str4, 3);                    // 将 str4 的前3个字符追加到 str3 的末尾
    printf("执行自定义函数 my_strncat()：%s\n", str3); // 输出：Hello, WorWor


    return 0;  // 返回值 0，表示程序成功结束，用于退出程序
}

// strcat()的模拟实现
char* my_strcat(char* dest, const char* src) {
    char* original_dest = dest; // 保存目标字符串的起始地址
    assert(dest && src);
    while (*dest++) {;}
    dest--;  // 回退到 '\0' 的位置
    while (*dest++ = *src++) {;}
    return original_dest; // 返回目标字符串的起始地址
}

// strncat()的模拟实现
char* my_strncat(char* dest, const char* src, size_t n) {
    char* original_dest = dest; // 保存目标字符串的起始地址
    assert(dest && src);
    while (*dest++) {;}         // 找到 dest 末尾的 '\0'
    dest--;                     // 回退到 '\0' 的位置
    while (n-- && *src) {       // 最多追加 n 个字符，遇到 src 结束也停止
        *dest++ = *src++;
    }
    *dest = '\0';               // 追加结束后补上终止符
    return original_dest;       // 返回目标字符串的起始地址
}