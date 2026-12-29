// #include - 表示一个预处理命令，用来引入头文件。
// std      - Standard，标准输入输出库
// i        - input
// o        - output
// .h       - 头文件（header file）的后缀
#include <stdio.h>
#include <string.h>
#include <sys/errno.h>

int main(void) {

    // strerror()函数的原型定义在头文件<string.h>中。其语法格式为：char* strerror(int errnum);
    // 功能：可以通过参数部分的 errnum 表示错误码，得到对应的错误信息，并且返回这个错误信息字符串首字符的地址
    // 返回值：函数返回通过错误码得到的错误信息字符串的首字符的地址

    // 在不同的系统和 C 语言标准库的实现中都规定了一些错误码，一般是放在 errno.h 这个头文件中说明的，
    // C 语言程序启动的时候就会使用一个全局的变量 errno 来记录程序的当前错误码，只不过程序启动的时候 errno 是 0，表示没有错误，
    // 当我们在使用标准库中的函数的时候发生了某种错误，就会将对应的错误码，存放在 errno 中，
    // 而一个错误码的数字是整数，很难理解是什么意思，所以每一个错误码都是对应的错误信息的。
    // strerror 函数就可以将错误码对应的错误信息字符串的地址返回。

    for (int i = 0; i < 10; i++) {
        printf("%d %s\n", i, strerror(i));
    }


    FILE* pf = fopen("test.txt", "r");  // 打开文件进行读取
    if (pf == NULL) {
        printf("%s\n", strerror(errno));  // 文件不存在，打印程序当前的错误信息
        return 1;
    } else {
        printf("打开文件成功！！！\n");
    }
    fclose(pf);  // 关闭文件流
    pf = NULL;

    return 0;  // 返回值 0，表示程序成功结束，用于退出程序
}
