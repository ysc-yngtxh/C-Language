// #include - 表示一个预处理命令，用来引入头文件。
// std      - Standard，标准输入输出库
// i        - input
// o        - output
// .h       - 头文件（header file）的后缀
#include <assert.h>
#include <ctype.h>
#include <stdio.h>
#include <string.h>

char* my_strcpy(char* dest, const char* src);
char* my_strcpy2(char* dest, const char* src);
char* my_strncpy(char* dest, const char* src, size_t num);

int main(void) {

    // 1、strcpy()函数用于将源字符串复制到目标字符串中，包括终止符'\0'。该函数的原型定义在头文件<string.h>中。
    //    其语法格式为：char *strcpy(char *dest, const char *src); 返回值为指向目标字符串dest的指针。
    char src[] = "Hello, World!";
    char dest[20],dest2[20],dest3[20];               // 目标数组需要足够大以容纳源字符串和终止符'\0'
    strcpy(dest, src);                               // 将 src 字符串复制到 dest 中
    printf("执行库函数 strcpy()：%s\n", dest);         // 输出：Hello, World!
    my_strcpy(dest2, src);
    printf("执行自定义函数 my_strcpy()：%s\n", dest2);  // 输出：Hello, World!
    my_strcpy2(dest3, src);
    printf("执行自定义函数 my_strcpy2()：%s\n", dest3); // 输出：Hello, World!

    // 2、strncpy()函数用于将源字符串的前n个字符复制到目标字符串中，包括终止符'\0'（如果源字符串长度小于n，则目标字符串会被填充为'\0'）。
    //    该函数的原型定义在头文件<string.h>中。其语法格式为：char *strncpy(char *dest, const char *src, size_t n);
    char arr[20]="=========", arr2[20]="=========";
    char arr3[] = "abcdefg";
    strncpy(arr, arr3, 3);                           // 将 arr3 的前3个字符复制到 arr 中
    printf("执行库函数 strncpy()：%s\n", arr);         // 输出：abc======
    my_strncpy(arr2, arr3, 6);
    printf("执行自定义函数 my_strncpy()：%s\n", arr2);  // 输出：abcdef===


    return 0;  // 返回值 0，表示程序成功结束，用于退出程序
}


// strcpy()的模拟实现，方式一
char* my_strcpy(char* dest, const char* src) {
    char* original_dest = dest; // 保存目标字符串的起始地址
    while (*src != '\0') {      // 当源字符串未到达结束符'\0'时
        *dest = *src;           // 将源字符串的当前字符复制到目标字符串
        dest++;                 // 移动目标字符串指针到下一个位置
        src++;                  // 移动源字符串指针到下一个位置
    }
    *dest = '\0';         // 在目标字符串末尾添加终止符'\0'
    return original_dest; // 返回目标字符串的起始地址
}
// strcpy()的模拟实现，方式二
char* my_strcpy2(char* dest, const char* src) {
    char* original_dest = dest; // 保存目标字符串的起始地址
    // assert()断言宏：确保 dest 和 src 都不是空指针（NULL）
    assert(dest && src);
    // 在 C语言里，赋值表达式本身也有一个值：它的值就是赋给左边的那个值。while 会把这个值转换成真假来判断：非 0 为真，0 为假。
    while (*dest++ = *src++) { // 这里使用了指针的自增操作，先进行解引用操作，再进行指针的自增操作。即先将源字符串的当前字符复制到目标字符串
        ;
    }
    return original_dest; // 返回目标字符串的起始地址
}

// strncpy的模拟实现
char* my_strncpy(char* dest, const char* src, size_t num) {
    char* original_dest = dest; // 保存目标字符串的起始地址
    // assert()断言宏：确保 dest 和 src 都不是空指针（NULL）
    assert(dest && src);
    // 当n大于0且源字符串未到达结束符'\0'时，继续复制字符
    while (num-- && (*dest++ = *src++)) {;}
    // 如果源字符串长度小于n，则将目标字符串剩余部分填充为'\0'
    while (!num--) {
        *dest++ = '\0';
    }
    return original_dest; // 返回目标字符串的起始地址
}