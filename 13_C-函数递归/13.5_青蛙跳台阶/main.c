// #include - 表示一个预处理命令，用来引入头文件。
// std      - Standard，标准输入输出库
// i        - input
// o        - output
// .h       - 头文件（header file）的后缀
#include <stdio.h>

// 示例四、青蛙每次只能跳一个台阶或者两个台阶。问：青蛙跳到 n 级台阶时，一共有多少种跳法？


// ==========================================
// 方法一：递归实现（不推荐，存在大量重复计算）
// 当 n 较大时（如 n > 40），运行时间会呈指数级暴增
// ==========================================
long long jumpFloorRec(int n) {
    // 递归限制条件（也就是停止条件）
    if (n <= 0) return 0;
    if (n == 1) return 1;
    if (n == 2) return 2;

    // 递归调用：n 级台阶的跳法 = (n-1)级台阶的跳法 + (n-2)级台阶的跳法
    return jumpFloorRec(n - 1) + jumpFloorRec(n - 2);
}


// ==========================================
// 方法二：迭代实现（非递归，强烈推荐！）
// 时间复杂度 O(n)，空间复杂度 O(1)，性能极佳
// ==========================================
long long jumpFloorIter(int n) {
    if (n <= 0) return 0;
    if (n == 1) return 1;
    if (n == 2) return 2;

    long long a = 1; // 相当于 f(n-2)
    long long b = 2; // 相当于 f(n-1)
    long long result = 0;

    // 从第 3 级台阶开始计算，一直算到第 n 级
    for (int i = 3; i <= n; i++) {
        result = a + b; // 当前的 f(n) = f(n-1) + f(n-2)

        // 为下一次循环更新变量，向前推进
        a = b;
        b = result;
    }
    return result;
}

int main() {
    int n;
    printf("请输入青蛙需要跳的台阶数 n: ");
    if (scanf("%d", &n) != 1) {
        printf("输入有误，程序退出。\n");
        return 1;
    }

    if (n < 1) {
        printf("台阶数必须大于 0。\n");
        return 1;
    }

    // 使用 long long 是因为跳法数量增长极快，int 很容易溢出
    printf("\n--- 计算结果 ---\n");

    // 测试方法一：为了避免卡死，建议测试时输入的 n 不要超过 40
    if (n <= 40) {
        printf("递归计算结果: 跳 %d 级台阶共有 %lld 种跳法\n", n, jumpFloorRec(n));
    } else {
        printf("(n > 40，递归太慢，跳过递归测试)\n");
    }

    // 测试方法二：迭代法可以轻松应对很大的 n (例如 n=90 时结果都在 long long 范围内)
    printf("迭代计算结果: 跳 %d 级台阶共有 %lld 种跳法\n", n, jumpFloorIter(n));

    return 0;   // 返回值 0，表示程序成功结束，用于退出程序
}