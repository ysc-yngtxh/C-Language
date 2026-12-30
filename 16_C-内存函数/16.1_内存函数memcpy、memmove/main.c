// #include - 表示一个预处理命令，用来引入头文件。
// std      - Standard，标准输入输出库
// i        - input
// o        - output
// .h       - 头文件（header file）的后缀
#include <assert.h>
#include <stdio.h>
#include <string.h>

void* my_memcpy(void* dest, void* src, size_t num);
void* my_memmove(void* dest, void* src, size_t num);

int main(void) {

    // memcpy()函数的原型定义在头文件<string.h>中。其语法格式为：void * memcpy(void* destination, const void* source, size_t num);
    // 功能：1、memcpy 是完成内存块拷贝的，不关注内存中存放的数据是什么。
    //      2、函数 memcpy 从 source 的位置开始向后复制 num 个字节的数据到 destination 指向的内存位置。
    //      3、如果 source 和 destination 有任何的重叠，复制的结果都是未定义的，不可靠（内存重叠的情况使用 memmove 就行）
    // 参数：1、destination：指针，指向目标空间，拷贝的数据存放在这里
    //      2、source：指针，指向源空间，要拷贝的数据从这里来
    //      3、num：要拷贝的数据占据的字节数
    // 返回值：拷贝完成后，返回目标空间的起始地址

    int arr1[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int arr2[20] = {0};
    int sz = sizeof(arr1) / sizeof(arr1[0]);
    int sz2 = sizeof(arr2) / sizeof(arr2[0]);

    // 1、使用 memcpy 函数将 arr1 数组的前 5 个元素（20 字节）拷贝到 arr2 数组中
    memcpy(arr2, arr1, 20);    // 注意：memcpy 函数的第三个参数是要拷贝的数据占据的字节数，而不是元素个数
    for (int i = 0; i < sz2; i++) {
        printf("%d ", arr2[i]);
    }
    printf("\n");

    // 2、使用 memcpy 将 arr1 的前 5 个元素（20 字节）拷贝到 arr1 中从下标 2（第 3 个元素）开始的位置。
    //    注意：这里源区间 [0,4] 与目标区间 [2,6] 存在内存重叠，属于 memcpy 的未定义行为，
    //         实际运行结果不可靠（可能正确，也可能错误）；正确做法应使用 memmove（见下方 arr3 的示例）。
    memcpy(arr1+2, arr1, 20);  // 注意：memcpy 函数的第三个参数是要拷贝的数据占据的字节数，而不是元素个数
    for (int i = 0; i < sz; i++) {
        printf("%d ", arr1[i]);
    }
    printf("\n");


    // memmove()函数的原型定义在头文件<string.h>中。其语法格式为：void * memmove(void* destination, const void* source, size_t num);
    // memmove 函数功能、参数、返回值都近乎类似。唯一差异点：memmove 函数处理源内存块和目标内存块是可以重叠的。

    // 3、使用 memmove 将 arr3 前 5 个元素（20 字节）拷贝到从下标 2 开始的位置；
    //    源与目标重叠，memmove 能正确处理，结果为 1 2 1 2 3 4 5 8 9 10
    int arr3[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    memmove(arr3+2, arr3, 20);  // 注意：memmove 函数的第三个参数是要拷贝的数据占据的字节数，而不是元素个数
    for (int i = 0; i < sz; i++) {
        printf("%d ", arr3[i]);
    }
    printf("\n");

    // 4、自定义 模拟 memcpy 函数
    int arr4[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    my_memcpy(arr4+2, arr4, 20);
    for (int i = 0; i < 10; i++) {
        printf("%d ", arr4[i]);
    }
    printf("\n");

    // 5、自定义 模拟 memmove 函数
    int arr5[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    my_memmove(arr5+2, arr5, 20);
    for (int i = 0; i < 10; i++) {
        printf("%d ", arr5[i]);
    }


    return 0;  // 返回值 0，表示程序成功结束，用于退出程序
}

void* my_memcpy(void* dest, void* src, size_t num) {
    void* ret = dest;
    assert(dest && src);
    while (num--) {
        *(char*)dest = *(char*)src;
        dest = (char*)dest + 1;
        src = (char*)src + 1;
    }
    return ret;
}

void* my_memmove(void* dest, void* src, size_t num) {
    void* ret = dest;
    assert(dest && src);
    if (dest < src) {
        // 前->后
        while (num--) {
            *(char*)dest = *(char*)src;
            dest = (char*)dest + 1;
            src = (char*)src + 1;
        }
    } else {
        // 后->前
        while (num--) {
            *((char*)dest + num) = *((char*)src + num);
        }
    }
    return ret;
}
