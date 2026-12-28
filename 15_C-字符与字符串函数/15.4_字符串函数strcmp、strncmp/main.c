// #include - 表示一个预处理命令，用来引入头文件。
// std      - Standard，标准输入输出库
// i        - input
// o        - output
// .h       - 头文件（header file）的后缀
#include <assert.h>
#include <ctype.h>
#include <stdio.h>
#include <string.h>

int my_strcmp(const char* str1, const char* str2);
int my_strncmp(const char *s1, const char *s2, size_t num);

int main(void) {

    // 1、strcmp()函数用于比较两个字符串的大小。该函数的原型定义在头文件<string.h>中。其语法格式为：int strcmp(const char *str1, const char *str2);
    //    该函数返回值为一个整数，表示两个字符串的大小关系：如果返回值为0，则表示两个字符串相等；如果返回值小于0，则表示 str1 小于 str2；如果返回值大于0，则表示 str1 大于 str2。
    char str1[] = "abc";
    char str2[] = "abd";
    int result = strcmp(str1, str2); // 比较 str1 和 str2 的大小
    if (result == 0) {
        printf("执行库函数 strcmp()：str1 == str2\n");
    } else if (result < 0) {
        printf("执行库函数 strcmp()：str1 < str2\n");
    } else {
        printf("执行库函数 strcmp()：str1 > str2\n");
    }
    printf("执行自定义函数 my_strcmp()：str1 %s str2\n", my_strcmp(str1, str2)>0 ? ">" : "<=");

    // 2、strncmp()函数用于比较两个字符串的前n个字符的大小。该函数的原型定义在头文件<string.h>中。其语法格式为：int strncmp(const char *str1, const char *str2, size_t n);
    //    该函数返回值为一个整数，表示两个字符串的大小关系：如果返回值为0，则表示两个字符串相等；如果返回值小于0，则表示 str1 小于 str2；如果返回值大于0，则表示 str1 大于 str2。
    char str3[] = "abcde";
    char str4[] = "abcdf";
    int result2 = strncmp(str3, str4, 4); // 比较 str3 和 str4 的前4个字符的大小
    if (result2 == 0) {
        printf("执行库函数 strncmp()：前四个字符 str1 == str2\n");
    } else if (result2 < 0) {
        printf("执行库函数 strncmp()：前四个字符 str1 < str2\n");
    } else {
        printf("执行库函数 strncmp()：前四个字符 str1 > str2\n");
    }
    printf("执行自定义函数 my_strncmp()：str1 %s str2\n", my_strncmp(str1, str2, 5)>0 ? ">" : "<=");


    return 0;  // 返回值 0，表示程序成功结束，用于退出程序
}

// strcmp的模拟实现
int my_strcmp(const char* str1, const char* str2) {
    while (*str1 && (*str1 == *str2)) { // 当两个字符串的当前字符相等且未到达结束符'\0'时，继续比较下一个字符
        str1++;
        str2++;
    }
    return *(unsigned char*)str1 - *(unsigned char*)str2; // 返回两个字符串当前字符的差值，使用unsigned char类型是为了避免字符的符号扩展
}

// strncmp的模拟实现
int my_strncmp(const char *s1, const char *s2, size_t num) {
    assert(s1 && s2);
    while (num > 0 && *s1 && (*s1 == *s2)) {
        s1++;
        s2++;
        num--;
    }
    if (num == 0) return 0;
    return (unsigned char)*s1 - (unsigned char)*s2;
}