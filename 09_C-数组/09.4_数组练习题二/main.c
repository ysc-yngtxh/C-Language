// #include - 表示一个预处理命令，用来引入头文件。
// std      - Standard，标准输入输出库
// i        - input
// o        - output
// .h       - 头文件（header file）的后缀
#include <stdio.h>
#include <arm/limits.h>

int main(void) {

    // 练习题 2：
    //   二分查找：给定一个升序的整型数组，在这个数组中查找到指定的值 n，找到了就打印 n 的下标，找不到就打印 “找不到”

    // 方法一：遍历循环
    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int k = 17; // 指定的数字
    int i = 0;
    int sz = sizeof(arr) / sizeof(arr[0]);
    for (i = 0; i < sz; i++) {
        if (arr[i] == k) {
            printf("找到了，下标是:%d\n", i);
            break;
        }
    }
    if (i == sz) {
        printf("找不到了\n");
    }


    // 方法二：二分法
    int arr2[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int kk = 7;
    int szr = sizeof(arr2) / sizeof(arr2[0]);
    int left = 0;
    int right = szr - 1;
    int find = 0;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (arr[mid] < kk) {
            left = mid + 1;
        } else if (arr[mid] > kk) {
            right = mid - 1;
        } else {
            find = 1;
            printf("找到了，下标是:%d\n", mid);
            break;
        }
    }
    if (find == 0) {
        printf("找不到\n");
    }


    // TODO 求平均值可能遇到的坑：

    int a = INT_MAX, b = INT_MAX;  // INT_MAX 的值为：2147483647
    printf("(a+b)/2 的值为：%d\n", (a+b) / 2);
    // (a+b)结果值超过了 int 类型的最大值，造成了整数溢出的现象，此时求出的平均值肯定会有问题，打印结果值为 -1

    a = 3, b = 5;
    printf("(a/2 + b/2) 的值为：%d\n", (a/2 + b/2));
    // 虽然将 a、b 先除以 2 再相加，消除了超出类型最大值的问题，但是还是会有奇数相加问题：a/2 + b/2 = 3/2 + 5/2 = 1 + 2 = 3
    // 很明显 a = 3, b = 5; 的平均值应该是 4，结果与预期不符合。

    a = 2147483647, b = 2000000000;
    printf("(a-b)/2 + a 的值为：%d\n", (a-b)/2 + a); // 这样求平均值是最合适的


    return 0;   // 返回值 0，表示程序成功结束，用于退出程序
}
