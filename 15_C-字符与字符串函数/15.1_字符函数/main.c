// #include - 表示一个预处理命令，用来引入头文件。
// std      - Standard，标准输入输出库
// i        - input
// o        - output
// .h       - 头文件（header file）的后缀
#include <assert.h>
#include <ctype.h>
#include <stdio.h>
#include <string.h>

// strlen的模拟实现（递归）：之前实现的方式有 1、计数器 2、指针
size_t my_strlen(const char* str);


int main(void) {

    // 如果当前系统是 Windows，那么 CLion 在 Debug 模式下，其内置控制台对 stdout 通常采用全缓冲策略，printf 的内容是不会立刻显示的。
    // 这意味着 printf 的内容会先被存在内存缓冲区里，直到缓冲区满、程序结束 或 遇到强制刷新 时才一次性输出，所以是看不到实时打印的效果。
    //   ①、当代码里有 scanf 函数时，程序会阻塞在等待输入的地方。此时缓冲区还没满，程序也没结束，printf 的内容就一直卡在缓冲区里，控制台看起来就是“什么都不打印”。
    //   ②、当代码里没有 scanf 函数时，程序很快跑完，退出时自动刷新了缓冲区，你就能看到输出了。
#ifdef _WIN32              // 预处理指令：判断当前系统是否为 Windows
    setbuf(stdout, NULL);  // 禁用 stdout 的缓冲，让所有输出都立即显示
#endif


    // iscntrl()  函数用于判断一个字符是否为控制字符。控制字符是指那些不打印的字符，例如换行符、回车符、制表符等。该函数的原型定义在头文件<ctype.h>中。
    // isspace()  函数用于判断一个字符是否为空白字符。空白字符包括空格、制表符、换行符等。该函数的原型定义在头文件<ctype.h>中。
    // isdigit()  函数用于判断一个字符是否为数字字符。数字字符包括0-9的数字。该函数的原型定义在头文件<ctype.h>中。
    // isxdigit() 函数用于判断一个字符是否为十六进制数字字符。十六进制数字字符包括0-9和A-F/a-f的字母。该函数的原型定义在头文件<ctype.h>中。
    // islower()  函数用于判断一个字符是否为小写字母。小写字母包括a-z的字母。该函数的原型定义在头文件<ctype.h>中。
    // isupper()  函数用于判断一个字符是否为大写字母。大写字母包括A-Z的字母。该函数的原型定义在头文件<ctype.h>中。
    // isalnum()  函数用于判断一个字符是否为字母或数字字符。字母或数字字符包括a-z、A-Z和0-9的字符。该函数的原型定义在头文件<ctype.h>中。
    // ispunct()  函数用于判断一个字符是否为标点符号字符。标点符号字符包括各种标点符号，例如句号、逗号、问号等。该函数的原型定义在头文件<ctype.h>中。
    // isgraph()  函数用于判断一个字符是否为可打印字符（包括空格）。可打印字符包括所有可显示的字符，例如字母、数字、标点符号等。该函数的原型定义在头文件<ctype.h>中。
    // isprint()  函数用于判断一个字符是否为可打印字符（不包括空格）。可打印字符包括所有可显示的字符，例如字母、数字、标点符号等。该函数的原型定义在头文件<ctype.h>中。

    // 1、islower()：用于判断字符串是否包含小写字母，如果存在则转为大写字母
    char arr[] = "I am a Student!";
    int i = 0;
    while (arr[i] != '\0') {   // while (arr[i]) 与 while (arr[i] != '\0') 在这里等价。因为 '\0' 里的反斜杠表示转义序列，后面的 0 按八进制数解析；八进制 0 的数值就是十进制 0。所以 '\0' 表示空字符，数值为 0。
        if (islower(arr[i])) { // 判断是否为小写字母，等同于 arr[i] >= 'a' && arr[i] <= 'z'
            // 在 ASCII 码中，小写字母和大写字母的差值为32。比如：'a'的ASCII码为97，'A'的ASCII码为65；'b'的ASCII码为98，'B'的ASCII码为66；大小写之间的差值为32。因此可以通过减去32将小写字母转换为大写字母。
            arr[i] -= 32;            // 方式一：使用 ASCⅡ码 大小写差值的方式，将小写字母转为大写字母
            int u = toupper(arr[i]); // 方式二：使用 toupper() 库函数将小写字母转换为大写字母，如果传入的字符不是小写字母，则返回原字符。该函数的原型定义在头文件<ctype.h>中。其语法格式为：int toupper(int c);
        }
        i++;
    }
    printf("%s\n", arr); // 输出：I AM A STUDENT!

    // 2、getchar()：等待用户输入一个字符，等同于 scanf("%c", &ch); 该函数的原型定义在头文件<stdio.h>中。其语法格式为：int getchar(void); 返回值为读取的字符的ASCII码值，如果读取失败则返回EOF（End Of File，文件结束标志）。
    int r = getchar();

    // 3、putchar()：用于向指定的文件流中写入一个字符。该函数的原型定义在头文件<stdio.h>中。其语法格式为：int putchar(int c);
    putchar(r);

    // 4、strlen():统计参数指向的字符串的长度（不包括'\0'）。
    if (strlen("abc")-strlen("abcde") > 0) {
        printf(">\n");
    } else {
        printf("<=\n");
    }
    // 解析：执行结果是 > 。为什么会这样呢？因为 strlen() 返回的是 size_t类型，表示的是无符号整数类型。当 strlen("abc")-strlen("abcde") 的结果为负数时，会被转换为无符号整数类型，导致结果变为一个很大的正数，从而使条件成立。

    // strlen 的模拟实现（递归方式）
    size_t len = my_strlen("abcdefg");
    printf("%zu\n", len); // 输出：7


    return 0;  // 返回值 0，表示程序成功结束，用于退出程序
}

// strlen的模拟实现（递归）：之前实现的方式有 1、计数器 2、指针
size_t my_strlen(const char* str) {
    if (*str == '\0') {            // 如果当前字符是字符串结束符'\0'，则返回0
        return 0;
    }
    return 1 + my_strlen(str + 1); // 否则返回1加上剩余字符串的长度
}
