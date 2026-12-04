// #include - 表示一个预处理命令，用来引入头文件。
// std      - Standard，标准输入输出库
// i        - input
// o        - output
// .h       - 头文件（header file）的后缀
#include <stdio.h>

// 示例三：斐波那契数列
// 思路：斐波那契数列的定义是：F(0) = 0，F(1) = 1，F(n) = F(n-1) + F(n-2) (n >= 2)，所以我们可以把求 F(n) 转化为求 F(n-1) 和 F(n-2)，直到 n=0 或 n=1，这就是递归的限制条件。
// 递归实现：F(0) = 0, F(1) = 1, F(n) = F(n-1)+F(n-2)
int FibRec(int n) {
    if (n < 0) return -1;
    if (n == 0) return 0;
    if (n == 1) return 1;
    return FibRec(n - 1) + FibRec(n - 2);
}

/*
 * 迭代写法（非递归）：
 *     - 结果与递归相同
 *     - 时间复杂度 O(n)，比朴素递归更高效
 */
int FibIter(int n) {
    int a, b, i;

    if (n < 0) return -1;
    if (n == 0) return 0;
    if (n == 1) return 1;

    a = 0;
    b = 1;
    for (i = 2; i <= n; i++) {
        int next = a + b;
        a = b;
        b = next;
    }
    return b;
}

int main() {
    int n = 10;
    int rec = FibRec(n);
    int iter = FibIter(n);

    printf("FibRec(%d) = %d\n", n, rec);
    printf("FibIter(%d) = %d\n", n, iter);

    return 0;  // 返回值 0，表示程序成功结束，用于退出程序
}