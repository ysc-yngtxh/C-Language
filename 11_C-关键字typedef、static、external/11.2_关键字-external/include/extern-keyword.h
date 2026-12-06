//
// Created by 游家纨绔 on 27 11月 2026.
//


// #ifndef：                  是 "If Not Define" 的缩写（预处理指令）。
// EXTERN_KEYWORD_H：         这是一个宏名称（通常全大写，与文件名对应，可随便取名）。
// #define EXTERN_KEYWORD_H： 紧跟在 #ifndef 后面，作用是定义 【EXTERN_KEYWORD_H】 这个宏（将其标记为“已定义”）。
//   作用：是 C 语言里最经典的头文件保护（include guard，也叫 header guard），作用是防止同一个头文件被重复包含。
//        例如：main.c 包含了【A.h】，而【A.h】又包含了【EXTERN_KEYWORD_H】，同时 main.c 自己也包含了【EXTERN_KEYWORD_H】。
//             预处理展开后，【EXTERN_KEYWORD_H】的内容就在 main.c 里出现了两次。
//             函数声明重复两次在 C 里通常不报错（重复声明是允许的，只要一致）。但头文件里往往不只有声明，还可能有：
//                 ①、结构体/枚举/联合体定义：struct Point { int x, y; }; 重复定义会直接编译错误（"redefinition of struct"）。
//                 ②、全局变量定义：重复定义会链接错误。
//        所以这里的头文件保护语句就会让编译器在预处理阶段进行检查：
//            ①、如果当前没有定义过【EXTERN_KEYWORD_H】这个宏，那么就会执行 #ifndef 和 #endif 之间的代码。
//            ②、如果已经定义过了，这中间的代码会被直接跳过（忽略）。

#ifndef EXTERN_KEYWORD_H
#define EXTERN_KEYWORD_H

int variable = 2027;

#endif