// #include - 表示一个预处理命令，用来引入头文件。
// std      - Standard，标准输入输出库
// i        - input
// o        - output
// .h       - 头文件（header file）的后缀
#include <stdio.h>

typedef unsigned int unit;
typedef int* pint_t;
typedef int (*parr_t)[10];    // 定义一个数组指针类型 parr_t，指向一个包含 10 个整数的数组
typedef void (*pfun_t)(int);  // 定义一个函数指针类型 pfun_t，指向一个有一个 int 参数、返回值为 void 的函数
#define PINT_T2 int*

void print_row(const int (*p)[4], int row) {
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < 4; j++) {     // 这里的 4 是列数，必须小于或等于二维数组的列数，否则会出现访问越界的情况
            printf("%d ", *(*(p+i) + j)); // 第一种写法
        }
        printf("    ");
        for (int j = 0; j < 4; j++) {     // 这里的 4 是列数，必须小于或等于二维数组的列数，否则会出现访问越界的情况
            printf("%d ", p[i][j]);       // 第二种写法：等价于 *(*(p+i) + j)
        }
        printf("\n");
    }
}
void test() {
    printf("hehe\n");
}
int Add(int x, int y) {
    return x + y;
}
int Sub(int x, int y) {
    return x - y;
}
int Mul(int x, int y) {
    return x * y;
}
int Div(int x, int y) {
    return x / y;
}


int main(void) {

    // 1、字符指针变量
    char c = 'A';
    char* pc = &c; // 定义一个字符指针变量，指向字符变量ch的地址
    printf("Value of ch = %c\n", *pc); // 输出字符指针所指向的值，即ch的值

    char c2[] = "Hello, World!";
    char* pc2 = &c2;      // 定义一个字符指针变量，指向字符串常量的首地址，这里的赋值是把首字符'H'的地址赋值给`pc2`
    printf("%c\n", *pc2); // `pc2` 的解引用，输出字符 'H'
    printf("%s\n", pc2);  // `pc2` 值即为 字符串常量的首地址，而 %s 只要有起始地址开始取值，遇到 \0 就结束，所以输出字符串常量的内容
    // printf("%s\n", *pc2);  ❌运行时报错 `EXC_BAD_ACCESS`。
    // 解析报错：`*pc2` 是解引用，拿到的是第一个字符 `char`（即 'H'，ASCII 72 = `0x48`）。
    //         于是 `printf` 把这个字符值当成内存地址去读取字符串，从一个非法的小地址（`0x48` 附近）开始读，直到遇到 `\0` —— 这就是 `EXC_BAD_ACCESS` 的来源

    char* pc3 = "Hello, World!"; // 定义一个字符指针变量，指向字符串常量的首地址
    printf("%c\n", *pc3);        // `pc3` 的解引用，输出字符 'H'
    printf("%s\n", pc3);         // `pc3` 值即为 字符串常量的首地址，而 %s 只要有起始地址开始取值，遇到 \0 就结束，所以输出字符串常量的内容
    // printf("%s\n", *pc3); ❌运行时报错 `EXC_BAD_ACCESS`。
    // 解析报错：printf 的 %s 期望参数是指向以 '\0' 结尾的字符数组的指针，也就是 char*。它要地址，不要字符本身。
    //         `*pc3` 是解引用，拿到的是首字符 `char`，即 'H'（ASCII：72 = `0x48`），
    //         于是 `printf` 把这个字符值当成内存地址去读取字符串，从一个非法的小地址（`0x48` 附近）开始读，直到遇到 `\0` —— 这就是 `EXC_BAD_ACCESS` 的来源

    // *pc3 = 'W';  ❌运行时报错 `EXC_BAD_ACCESS`
    // 解析报错：char* 是保存地址的指针，指针变量`pc3`存在栈中，而指针指向的内容 "Hello, World!" 作为字符串常量是只读的，不能修改其内容，并存在于在常量区；
    //         char[] 是数组，编译器会为它在栈上开辟独立空间，并把字符串拷贝一份进去，是可以进行读写的。
    // 因此为了避免出现以上运行期报错的写法，字符指针的正确定义应该加上一个 const 关键字，这样就可以在编译器就能检查非法语法。
    const char* pch4 = "Hello, World!"; // 定义一个指向字符串常量的常量字符指针变量


    char str1[] = "Hello, World!";
    char str2[] = "Hello, World!";
    const char* str3 = "Hello, World!";
    const char* str4 = "Hello, World!";
    if (str1 == str2) {
        printf("str1 and str2 point to the same address.\n");
    } else {
        printf("str1 and str2 point to different addresses.\n");
    }
    if (str3 == str4) {
        printf("str3 and str4 point to the same address.\n");
    } else {
        printf("str3 and str4 point to different addresses.\n");
    }
    // 解析：str1、str2 是两个不同的字符数组，在 == 表达式里，数组名比较会被理解为首元素地址比较，这两个数组各自有独立存储空间，所以首地址不同，比较结果是 false。
    //      str3、str4 是两个指针，指向字符串字面量："Hello, World!"。这里比的是两个指针值（地址）是否相同，对于相同内容的字符串字面量，编译器会进行合并存储（字符串池化），所以比较结果为 true。


    // 2、数组指针：存放的是数组地址，能够指向数组的指针变量. -- 因为 [] 的优先级高于 *，所以数组指针是需要使用括号 (*parr) 表达。
    int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
    int (*parr)[10] = &arr;   // 定义一个数组指针变量，指向一个包含10个整数的数组
    printf("arr 数组地址：%p\n", parr);       // parr 指向的是整个数组的地址，虽然与首元素地址一致，但类型是 int (*)[10]
    printf("arr 首元素地址：%p\n", *parr);    // *parr 表示解引用后的整个数组，类型是 int[10]，会在表达式中退化为 int*，成为指向首元素的指针。
    printf("arr 首元素地址：%p\n", &arr[0]);  // 首元素地址
    printf("arr[9] = %d\n", (*parr)[9]);    // 10: *parr表示解引用后的整个数组，等同于 arr。所以 (*parr)[9] = arr[9]
    printf("arr[9] = %d\n", *(*parr + 9));  // 10: *parr在表达式中退化成指向首元素的指针，所以 *parr+9 表示第10个元素的地址，再进行解引用等于第10个元素值
    printf("arr[0] = %d\n", parr[0][0]);    // 1:  parr[0][0] 写法属于语法糖，等同于 *(*(parr+0) + 0) = *(*parr + 0)

    // 注意区分: int *p        是指针变量，通常指向一个整数；
    //          int *p[10]    是指针数组，也就是包含 10 个指针的数组；
    //          int (*p)[10]  是数组指针，指向一个包含 10 个整数的数组。

    // 二维数组传参的本质 -- 通常 数组指针 用于二维数组
    int arr2[3][4] = { {1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12} };
    int (*parr2)[4] = arr2; // 二维数组 arr2 指向的是第一行的一维数组地址，也就是一个含 4 个 int 的数组
    // parr2： 表示的是指针变量，指向二维数组的第一行数组，类型是 int (*)[4]
    // *parr2：表示解引用后二维数组的第一行数组，即 4 个 int 的一维数组 arr2[0]，类型是 int[4]，会在表达式中退化为 int*。
    //         退化原因：4 个 int 的一维数组 arr2[0]，在绝大多数表达式中是不能直接当值使用，只能退化成指向首元素的指针。
    printf("arr2[0][1] = %d\n", (*parr2)[1]);         // 2: (*parr2)[1] = arr2[0][1]
    printf("arr2[0][1] = %d\n", *((*parr2) + 1));     // 2: *parr2 表示的是"整个一维数组"，所以在表达式中只能退化成指向首元素的指针，而首元素地址+1则表示第二个元素地址，再进行解引用即可表示为 arr2[0][1]
    printf("arr2[0][0] + 1 = %d\n", (*(*parr2)) + 1); // 2: (*(*parr2)) 表示对第一行的一维数组首元素进行解引用，其值为 1，再加上 1，结果为 2
    printf("%d\n", parr2[0][1]); // 2: parr2[0][1] 属于语法糖写法，等同于 *((*(parr2+0)) + 1) 或者 *(*(parr2+0) + 1)
    printf("%d\n", parr2[1][2]); // 7: parr2[1][2] 属于语法糖写法，等同于 *((*(parr2+1)) + 2) 或者 *(*(parr2+1) + 2)

    print_row(arr2, sizeof(arr2)/sizeof(arr2[0]));


    // 3、函数指针变量
    //    注意：函数 test 与 &test 是等价的，都是函数 test 的地址
    printf("%p\n", test);
    printf("%p\n", &test);
    // 以下两种写法含义表示是一样的
    void (*pf)() = test;    void (*pf2)(void) = test; // 定义一个函数指针变量，指向函数 test 的地址（后者写法更推荐）
    // 解析：因为在 C 的声明中，() 的优先级比 * 高。括号决定了 pf 先和谁结合：
    //     void *pf(void)：pf 就会先和后面的 (void) 结合，说明 pf 是一个函数；前面的 void * 表明这个函数返回 void * 指针。
    //     void (*pf)(void)：pf 先和 * 结合，说明 pf 是一个指针；后面的 (void) 表明它指向一个无参数的函数。
    // 所以 (*pf) 的括号不能省略，否则声明的就不是函数指针了。
    // 对于无参数函数，在 C 中建议写成 void test(void)，对应的函数指针写成 void (*pf)(void) = test;。这样可以明确表示函数不接受参数；在 C23 之前，空括号 () 不能表达这个意思。

    // 以下两种写法表达的意思是一样的
    int (*pf3)(int, int) = Add;    int (*pf4)(int x, int y) = Add;
    // 以下两种写法表达的意思是一样的，结果也是相同的
    int result = pf4(10, 20); // 函数指针变量 pf4 存的是函数 Add() 的地址，调用 pf4(10, 20) 根据这个指针调用它指向的函数，就相当于调用 Add(10, 20)
    int result2 = (*pf4)(10, 20);  // 将函数指针变量 pf4 进行解引用，即指向的函数 Add，再传入参数 10 和 20 进行调用，也相当于调用 Add(10, 20)

    // 3.1、代码一
    // (*(void (*)())0 )();  ❌运行时报错，地址 0 通常被操作系统刻意设为不可访问。但我们要能读懂这段代码表示是什么意思。
    // 分析：1、上述代码其实是一次函数调用，调用的是0地址处的一个函数，这个函数没有参数，没有返回值
    //      2、代码中的 void (*)() 是函数指针类型，表示指向一个无参数、无返回值的函数的指针类型
    //      3、(void (*)())0 类型放在括号中意思是强制类型转化，是将0这个整型值，强制类型转化成这种函数指针类型，也就是说0被当成函数的地址了
    //      4、*(void (*)())0 就是调用0地址处的这个函数，根据函数指针的类型能知道，这个函数没有参数，也没有返回值
    // 3.2、代码二
    void (*signal(int, void(*)(int)))(int); // signal 函数的声明，返回值是一个函数指针，指向有一个 int 参数、返回值为 void 的函数
    // 分析：1、上述代码是一次函数的声明
    //      2、声明的函数名字叫 signal，函数的参数有两个，第一个参数是 int 类型，第二个参数是一个函数指针类型 void(*)(int)，signal 函数的返回值类型也是函数指针类型 void(*)(int)


    // 4、typedef关键字：typedef是用来类型重命名的，可以将复杂的类型，简单化
    unit num = 0;
    pint_t p1;
    // typedef 感觉就是用来取别名的，别着急往下看
    int *p2,p3;       // p2 是一个指针变量，p3 是一个整型变量
    int *p4,*p5;      // p4、p5 都是指针变量
    pint_t p6,p7;     // p6、p7 都是指针变量。pint_t 定义的是类型名，相当于给 int* 这个类型起个别名，所以对于p6、p7 来说都是 int* 类型
    PINT_T2 p8,p9;    // p8 是一个指针变量，p9 是一个整型变量。PINT_T2 宏定义是纯粹的文本替换，不参与 C 语法分析。展开代码变成了：int* p8,p9; 所以 p8 是一个指针变量，p9 是整型变量

    // 定义一个数组指针变量 p10，指向一个包含 10 个整数的数组。等同于 int (*p10)[10] = &arr;
    parr_t p10 = &arr;
    printf("*p10[0] = %d\n", *p10[0]);

    // 定义一个 signals 函数：接收 int 和函数指针 pfun_t 参数，返回 pfun_t 类型函数指针。
    pfun_t signals(int, pfun_t);


    // 5、函数指针数组（局限性：方法的参数与返回类型必须一致）
    int (*pf_arr[])(int, int) = {Add, Sub, Mul, Div}; // 定义一个函数指针数组
    // 使用函数指针数组：调用Mul函数
    int result3 = pf_arr[2](10, 20);   // 调用函数指针数组中的第3个函数指针，即Mul函数，传入参数10和20，
    printf("result3 = %d\n", result3); // 输出结果200


    return 0;  // 返回值 0，表示程序成功结束，用于退出程序
}
