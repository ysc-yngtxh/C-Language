//
// Created by 游家纨绔 on 02 12月 2026.
//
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