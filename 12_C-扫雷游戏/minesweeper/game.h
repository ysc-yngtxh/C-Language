//
// Created by 游家纨绔 on 02 12月 2026.
//


// #ifndef：        是 "If Not Define" 的缩写（预处理指令）。
// GAME_H：         这是一个宏名称（通常全大写，与文件名对应，可随便取名）。
// #define GAME_H： 紧跟在 #ifndef 后面，作用是定义 【GAME_H】 这个宏（将其标记为“已定义”）。
//   作用：是 C 语言里最经典的头文件保护（include guard，也叫 header guard），作用是防止同一个头文件被重复包含。
//        例如：main.c 包含了【A.h】，而【A.h】又包含了【GAME_H】，同时 main.c 自己也包含了【GAME_H】。
//             预处理展开后，【GAME_H】的内容就在 main.c 里出现了两次。
//             函数声明重复两次在 C 里通常不报错（重复声明是允许的，只要一致）。但头文件里往往不只有声明，还可能有：
//                 ①、结构体/枚举/联合体定义：struct Point { int x, y; }; 重复定义会直接编译错误（"redefinition of struct"）。
//                 ②、全局变量定义：重复定义会链接错误。
//        所以这里的头文件保护语句就会让编译器在预处理阶段进行检查：
//            ①、如果当前没有定义过【GAME_H】这个宏，那么就会执行 #ifndef 和 #endif 之间的代码。
//            ②、如果已经定义过了，这中间的代码会被直接跳过（忽略）。

#ifndef GAME_H
#define GAME_H

#include <stdbool.h>

/* ==================== 游戏常量定义 ==================== */
#define BOARD_WIDTH   9      // 棋盘宽度（列数）
#define BOARD_HEIGHT  9      // 棋盘高度（行数）
#define MINE_COUNT    10     // 地雷数量

/* ==================== 单元格状态枚举 ==================== */
typedef enum {
    CELL_HIDDEN,    // 未翻开
    CELL_REVEALED,  // 已翻开
    CELL_FLAGGED    // 已插旗
} CellState;

/* ==================== 单元格结构体 ==================== */
typedef struct {
    bool is_mine;        // 是否是地雷
    int  adjacent_mines; // 周围地雷数量（0-8）
    CellState state;     // 当前状态
} Cell;

/* ==================== 游戏结构体 ==================== */
typedef struct {
    Cell cells[BOARD_HEIGHT][BOARD_WIDTH]; // 棋盘单元格
    bool game_over;      // 游戏是否结束
    bool win;            // 是否胜利
    int  revealed_count; // 已翻开的非雷单元格数量
} Game;

/* ==================== 函数声明 ==================== */

/**
 * 初始化游戏
 * @param game 游戏结构体指针
 */
void game_init(Game *game);

/**
 * 运行游戏主循环
 * @param game 游戏结构体指针
 */
void game_run(Game *game);

/**
 * 打印游戏棋盘
 * @param game 游戏结构体指针
 */
void game_print(const Game *game);

/**
 * 检查胜利条件
 * @param game 游戏结构体指针
 * @return 是否胜利
 */
bool game_check_win(Game *game);

#endif // GAME_H