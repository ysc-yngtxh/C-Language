// #include - 表示一个预处理命令，用来引入头文件。
// std      - Standard，标准输入输出库
// i        - input
// o        - output
// .h       - 头文件（header file）的后缀
#include <stdio.h>
#include <limits.h> // 包含各整数类型的取值范围常量
#include <float.h>  // 专门用于浮点型极值的头文件
#include <string.h> // 用于 strlen 函数的使用

// 一、内置类型
//    字符型
//      1、char a;         字符
//      2、char a[];       字符串
//    整型
//      1、char c;         小整数类型
//      2、short b;        短整型
//      3、int c;          整型
//      4、long d;         长整型
//      5、long long e;    超长整型
//    浮点型（指的就是小数点可以浮动的数字：如 123.45 可以写成 12.345*10^1 还可以写成 1.2345*10^2）
//      1、float f;        单精度
//      2、double g;       双精度
//      3、long double h;  长双精度
//    布尔类型
//      1、_Bool i;        表示真/假（使用整数 0 表示假，非零值表示真）
// 二、自定义类型
//    数组、结构体struct、枚举enum、联合体union


// 除了浮点型之外，其他两个类型都是有 unsigned 和 signed 形式的。
//   signed：  表示一个类型带有正负号，包含负值。
//   unsigned：表示一个类型不带正负号，只能表示零和正整数。

// int student_id1;        向系统申请了一个 int 类型的内存空间，并且命名为 student_id1
// int student_id2 = 100;  向系统申请了一个 int 类型的内存空间，并且命名为 student_id2，同时在内存分配完空间之后，将 100 这个值存储到 student_id2 这个内存空间中


// 变量的作用域
//   1.局部变量
//     局部变量的作用域是变量所在的局部范围
//   2.全局变量
//     全局变量的作用域是整个工程。
// 生命周期：变量的生命周期指的是变量的的创建到变量的销毁之间的一个时间段
//   1、局部变量的生命周期是从变量定义开始，到变量所在的代码块结束为止
//   2、全局变量的生命周期是从程序开始运行，到程序结束为止

int main(void) {
    // 一、输出各数据类型的大小（使用sizeof运算符）
    //   1、sizeof() 是 C语言的单目运算符（不是函数，即使加括号也不是），核心作用是：计算某个数据类型、变量或表达式在当前系统中占用的内存字节数。
    //      它的计算是在编译阶段完成的（不是运行时），所以不会执行括号里的表达式，只会根据表达式的类型计算字节数，这一点非常关键。
    //   2、size_t 类型：sizeof 运算符的返回值类型不是 int 或 long，而是标准库定义的 size_t。
    //      这是一个无符号整数类型（unsigned integer type），专门用来表示对象的大小、数组长度等。
    //      不同系统上 size_t 可能对应 unsigned int 或 unsigned long，所以不能直接用 %d（对应 int）或 %ld（对应 long）来输出。
    //   3、%z 修饰符：C99 标准引入的格式修饰符，专门用于匹配 size_t 类型的参数，告诉 printf 这个参数是 size_t 类型。
    //   4、u 格式符：表示输出无符号十进制整数（unsigned decimal integer）。
    // 合起来，%zu 就是 printf 中专门用于输出 size_t 类型值的格式化占位符，是符合 C 标准的正确写法。
    printf("char        的大小：%zu 字节\n", sizeof(char));
    printf("short       的大小：%zu 字节\n", sizeof(short));
    printf("int         的大小：%zu 字节\n", sizeof(int));
    // C语言规定：sizeof(long) >= sizeof(int)，所以在 Windows（含 64 位）通常为 4 字节；Linux/macOS 64 位通常为 8 字节。
    // 因此，如果有需求必须要使用 8 字节整型的话，建议直接使用 long long 类型。
    printf("long        的大小：%zu 字节\n", sizeof(long));
    printf("long long   的大小：%zu 字节\n", sizeof(long long));
    printf("float       的大小：%zu 字节\n", sizeof(float));
    printf("double      的大小：%zu 字节\n", sizeof(double));
    // C语言规定：sizeof(long double) >= sizeof(double)，所以在有的机器里 long double 类型长度可能是 8 字节，也可能是 16字节。
    printf("long double 的大小：%zu 字节\n", sizeof(long double));

    // sizeof 输出变量的大小 -- 其实针对的还是变量的类型
    int num = 100;
    printf("%zu 字节\n", sizeof(num));
    printf("%zu 字节\n", sizeof num);  // 注意：sizeof 省略括号的写法针对变量与表达式，对于 基础数据类型 省括号会报错

    // sizeof 是在编译阶段完成的（不是运行时），不会执行括号里的表达式
    short s = 12;
    int i = 10;
    printf("size 表达式结果：%zu\n", sizeof(s = i + 1));
    printf("size 表达式结果：s = %d\n", s); // ⚠️：这里结果是 12，不是 11


    // 二、输出各类型的取值范围（使用limits.h的预定义常量）
    printf("=== 各整数类型取值范围 ===\n");
    printf("short        : %d ~ %d\n",     SHRT_MIN, SHRT_MAX);
    printf("int          : %d ~ %d\n",     INT_MIN, INT_MAX);
    printf("long         : %ld ~ %ld\n",   LONG_MIN, LONG_MAX);
    printf("long long    : %lld ~ %lld\n", LLONG_MIN, LLONG_MAX);
    printf("float        : %f ~ %f\n",     -FLT_MAX, FLT_MAX);
    printf("double       : %lf ~ %lf\n",   -DBL_MAX, DBL_MAX);
    printf("long double  : %Lf ~ %Lf\n",   -LDBL_MAX, LDBL_MAX);
    printf("unsigned int : 0 ~ %u\n",      UINT_MAX);
    printf("unsigned char: 0 ~ %u\n",      UCHAR_MAX);

    // 三、定义不同类型的整数变量
    short s_num = -32768;                     // 有符号短整型
    int i_num = 2147483647;                   // 有符号基本整型
    long l_num = 9223372036854775807L;        // 长整型（常量加后缀L）
    long long ll_num = 9223372036854775807LL; // 超长整型（常量加后缀LL）
    unsigned int ui_num = 4294967295U;        // 无符号整型（常量加后缀U）
    unsigned char uc_num = 255;               // 无符号字符型

    // 四、输出定义的变量值
    printf("\n=== 定义的变量值 ===\n");
    printf("short        : %d\n",   s_num);
    printf("int          : %d\n",   i_num);
    printf("long         : %ld\n",  l_num);  // long用 %ld 格式符
    printf("long long    : %lld\n", ll_num); // long long用 %lld
    printf("unsigned int : %u\n",   ui_num); // 无符号int用 %u
    printf("unsigned char: %u\n",   uc_num);

    {
        // 五、演示整数溢出
        printf("\n=== 整数溢出演示 ===\n");
        int overflow_num = INT_MAX; // 初始化为 int 类型的最大值
        printf("初始值: %d\n", overflow_num);
        overflow_num += 1;          // 使其溢出
        printf("溢出后: %d\n", overflow_num); // 结果会变为负数
    }

    // 六、字符串：C 语言中不存在字符串类型的数据，字符串是以字符数组的形式存在的，并且以特殊的结束符 '\0'（空字符）来标识字符串的结束。
    char a[] = "abcdef";                       // 方式1：字符串字面量。实际内存：a[0]='a', a[1]='b', a[2]='c', a[3]='d', a[4]='e', a[5]='f', a[6]='\0'。数组长度：7 个字节（自动添加 '\0'）
    char b[] = {'a','b','c','d','e','f'};      // 方式2：字符数组初始化列表。实际内存：b[0]='a', b[1]='b', b[2]='c', b[3]='d', b[4]='e', b[5]='f' 数组长度：6个字节（不包含 '\0'）
    char c[6] = {'a','b','c','d','e','f'};     // 方式3：字符数组具有容量的初始化列表
    char d[] = {'a','b','c','d','e','f','\0'}; // 方式4：字符数组初始化列表
    printf("方式1的大小: %lu\n", sizeof(a));     // 输出: 7
    printf("方式2的大小: %lu\n", sizeof(b));     // 输出: 6
    printf("方式3的大小: %lu\n", sizeof(c));     // 输出: 6
    printf("方式4的大小: %lu\n", sizeof(d));     // 输出: 7
    // strlen 会一直查找 '\0'，结果为 '\0' 之前的长度
    printf("方式1的长度: %lu\n", strlen(a));     // 输出: 6（找到 '\0'）
    printf("方式2的长度: %lu\n", strlen(b));     // 输出: 不确定（可能大于6，直到找到内存中的 '\0'）
    printf("方式3的长度: %lu\n", strlen(c));     // 输出: 不确定（可能大于6，直到找到内存中的 '\0'）
    printf("方式4的长度: %lu\n", strlen(d));     // 输出: 6（找到 '\0'）
    // printf("%s") 也需要 '\0' 来结束输出
    printf("方式1: %s\n", a);                   // 正常输出: abcdef
    printf("方式2: %s\n", b);                   // 可能输出: abcdef后面跟着随机字符，直到遇到 '\0'
    printf("方式3: %s\n", c);                   // 正常输出: abcdef后面跟着随机字符，直到遇到 '\0'
    printf("方式4: %s\n", d);                   // 正常输出: abcdef
    printf("方式4: %c\n", 'X');                 // %c用于输出单个字符char，%s用于输出字符串

    return 0;  // 返回值 0，表示程序成功结束，用于退出程序
}
