//
// Created by 游家纨绔 on 15 3月 2026.
//

// #ifndef：是 "If Not Define" 的缩写（预处理指令）。
// HELLO_01_H：这是一个宏名称（通常全大写，与文件名对应）。
// 含义：编译器在预处理阶段会检查：如果当前没有定义过 HELLO_01_H 这个宏，那么就会执行 #ifndef 和 #endif 之间的代码。
//      如果已经定义过了，这中间的代码会被直接跳过（忽略）。

// #define HELLO_01_H：紧跟在 #ifndef 后面，作用是定义 HELLO_01_H 这个宏（将其标记为“已定义”）。

#ifndef HELLO_01_H
#define HELLO_01_H

// 在这里添加函数声明，相当于是接口文件
void sayHello(void);

#endif