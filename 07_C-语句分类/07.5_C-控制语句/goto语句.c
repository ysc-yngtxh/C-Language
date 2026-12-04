//
// Created by 游家纨绔 on 24 11月 2026.
//

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void gotoExample () {

    // goto 示例1：
    //   正常打印：哼哼～、哈哈～、嘿嘿～
    //   但由于 goto 语句存在，执行逻辑会跳过了 `printf("哈哈～");` 该行代码。
    printf("哼哼～");
    goto next;
    printf("哈哈～");
next:
    printf("嘿嘿～");
    printf("\n");


    // goto 示例2：
    char input[20];
    // system 库函数表示执行系统命令，需要引入 <stdlib.h> 头文件。
    system("shutdown -s -t 60");   // “shutdown -s -t 60” 表示 Windows系统将在60秒后关机。
again:
    printf("请注意，你的电脑在1分钟内关机。如果输入：我是猪。就取消关机\n");
    scanf("%s", input);
    // 字符串比较不能使用 == ，而要使用 strcmp 库函数（结果为 0 表示字符串相等），需要引入 <string.h> 头文件
    if (strcmp(input, "我是猪") == 0) {
        // system 库函数表示执行系统命令，需要引入 <stdlib.h> 头文件。
        system("shutdown -a");     // “shutdown -a” 表示 取消Windows系统关机
        printf("你很乖\n");
    } else {
        // 如果输入的不匹配，则跳转到 again 标志处，重新执行后续逻辑，直到一分钟结束，电脑关机。
        goto again;
    }


    // goto 示例3：
    int x, y, z;
    for (x = 0; x < 5; x++) {
        for (y = 0; y < 5; y++) {
            for (z = 0; z < 5; z++) {
                // 假设我们要寻找的坐标是 (2, 3, 4)
                if (x == 2 && y == 3 && z == 4) {
                    // 核心用法：使用 goto 直接跳出所有循环！
                    goto FOUND_TARGET;
                }
                printf("正在搜索坐标: (%d, %d, %d)\n", x, y, z);
            }
        }
    }

    // 如果没有找到，会正常执行到这里
    printf("遍历完毕，未找到目标坐标。\n");
    return; // 程序结束

    // 定义一个标签（Label），当 goto 触发时，代码会直接跳转到这里
FOUND_TARGET:
    printf("\n>>> 目标锁定成功！坐标为: (%d, %d, %d) <<<\n", x, y, z);
    return; // 结束程序
}
