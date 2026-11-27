// #include - 表示一个预处理命令，用来引入头文件。
// std      - Standard，标准输入输出库
// i        - input
// o        - output
// .h       - 头文件（header file）的后缀
#include <stdio.h>

void twoDimensionalArray() {

    // 二维数组：完全初始化
    int arr[3][5] = {1,2,3,4,5,2,3,4,5,6,3,4,5,6,7};

    // 二维数组：不完全初始化
    int arr2[3][5] = {1,2,3};

    // 二维数组：按照行来初始化
    int arr3[3][5] = {{1,2,3}, {5,6}, {7,8}};

    // 二维数组：初始化时省略行，但是不能省略列
    int arr4[][5] = {1,2,3};
    int arr5[][5] = {1,2,3,4,5,6};
    int arr6[][5] = {{1,2,3}, {5,6}, {7,8}};


    // 1. 获取行数（第一维长度）
    // sizeof(arr) 是整个数组占用的总字节数 (3 * 4 * 4 = 48 字节)
    // sizeof(arr[0]) 是第一行占用的字节数 (4 * 4 = 16 字节)
    int row = sizeof(arr) / sizeof(arr[0]);

    // 2. 获取列数（第二维长度）
    // sizeof(arr[0][0]) 是单个 int 元素占用的字节数 (4 字节)
    int col = sizeof(arr[0]) / sizeof(arr[0][0]);

    printf("行数 (row): %d\n", row); // 输出 3
    printf("列数 (col): %d\n", col); // 输出 4

    // 二维数组每个元素，在内存中也是连续存放的，这样存储方式，为后期使用指针来访问数组打下了基础
    for (int i = 0; i < row; ++i) {
        for (int j = 0; j < col; ++j) {
            printf("%d", arr[i][j]);
        }
        printf("\n");
    }
}


