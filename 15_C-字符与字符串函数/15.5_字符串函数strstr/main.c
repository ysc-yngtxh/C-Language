// #include - 表示一个预处理命令，用来引入头文件。
// std      - Standard，标准输入输出库
// i        - input
// o        - output
// .h       - 头文件（header file）的后缀
#include <assert.h>
#include <stdio.h>
#include <string.h>

typedef const char* CCP;

char* my_strstr(const char* str1, const char* str2);

int main(void) {

    // strstr()函数，查找 str2 指向的字符串在 str1 指向的字符串中第一次出现的位置。简而言之，在一个字符串中查找子字符串。
    // 该函数的原型定义在头文件<string.h>中。其语法格式为：char* strstr(const char *str1, const char *str2);
    // 返回值：如果 str1 指向的字符串中存在 str2 指向的字符串，那么返回第一次出现位置的指针；
    //        如果 str1 指向的字符串中不存在 str2 指向的字符串，那么返回NULL；

    char str1[] = "abcdefabcdef";
    char str2[] = "def";
    char* ps = strstr(str1, str2);
    printf("%s\n", ps);  // 输出：defabcdef

    // 自定义strstr()函数
    char* ps2 = my_strstr(str1, str2);
    printf("%s\n", ps2);  // 输出：defabcdef


    return 0;  // 返回值 0，表示程序成功结束，用于退出程序
}


// 当前模拟实现的 strstr() 函数的算法效率低下，可参考 KMP 算法
char* my_strstr(const char* str1, const char* str2) {
    CCP s1,s2,cp = str1;
    if (!*str2) return str1;  // 特殊情况：当 str2 == '' 时，直接返回 str1 的首地址
    while (*cp) {
        s1 = cp;
        s2 = str2;
        // s1、s2 解引用的值不为 '\0'，并且 s1 == s2 才会进入 while 循环
        while (*s1 && *s2 && *s1==*s2) {
            s1++;
            s2++;
        }
        if (!*s2) return cp;  // 当 s2 值为'\0'时， *s2 解引用值为 0（false），!*s2 表达式值为 true
        cp++;
    }
    return NULL;
}