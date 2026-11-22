//
// Created by 游家纨绔 on 15 3月 2026.
//

#include <stdio.h>
#include "hello-01.h"

void sayHello01() {
    // printf 是一个库函数，它的功能是在标准输出设备（一般指屏幕）上进行信息的打印。
    // 支持（%d、%s 等）格式化，需要手动加 \n 才能换行，输出到 stdout，相对较慢（需解析格式）
    printf("Hello from say_hello01 function!\n\n");

    // puts 库函数是 output string 的缩写，意思是“输出字符串”。
    // 不支持格式化，只能输出纯字符串，自动追加一个 \n 换行符，只能输出到 stdout，通常更快（无需解析格式）
    puts("Hello from say_hello01 function!\n\n");
}