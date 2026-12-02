//
// Created by 游家纨绔 on 02 12月 2026.
//
#include "game.h"
#include "board.h"
#include "input.h"
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/* ==================== 内部辅助函数 ==================== */

/**
 * 初始化随机数种子（仅首次调用时执行）
 */
static void init_random(void)
{
    static bool seeded = false;
    if (!seeded) {
        srand((unsigned int)time(NULL));
        seeded = true;
    }
}

/* ==================== 公开函数实现 ==================== */

void game_init(Game *game)
{
    // 重置游戏状态
    game->game_over = false;
    game->win = false;
    game->revealed_count = 0;

    // 初始化所有单元格
    for (int i = 0; i < BOARD_HEIGHT; i++) {
        for (int j = 0; j < BOARD_WIDTH; j++) {
            game->cells[i][j].is_mine = false;
            game->cells[i][j].adjacent_mines = 0;
            game->cells[i][j].state = CELL_HIDDEN;
        }
    }
}

void game_print(const Game *game)
{
    printf("\n    ");
    // 打印列号
    for (int j = 0; j < BOARD_WIDTH; j++) {
        printf("%2d ", j + 1);
    }
    printf("\n");

    printf("   +");
    for (int j = 0; j < BOARD_WIDTH; j++) {
        printf("---");
    }
    printf("+\n");

    // 打印每一行
    for (int i = 0; i < BOARD_HEIGHT; i++) {
        printf("%2d |", i + 1);
        for (int j = 0; j < BOARD_WIDTH; j++) {
            const Cell *cell = &game->cells[i][j];
            char symbol;

            if (cell->state == CELL_FLAGGED) {
                symbol = 'F';               // 插旗
            } else if (cell->state == CELL_HIDDEN) {
                symbol = '#';               // 未翻开
            } else if (cell->is_mine) {
                symbol = '*';               // 地雷（游戏结束时显示）
            } else if (cell->adjacent_mines == 0) {
                symbol = ' ';               // 周围无雷，显示空白
            } else {
                symbol = (char)('0' + cell->adjacent_mines); // 数字
            }

            printf(" %c ", symbol);
        }
        printf("|\n");
    }

    printf("   +");
    for (int j = 0; j < BOARD_WIDTH; j++) {
        printf("---");
    }
    printf("+\n");
}

bool game_check_win(Game *game)
{
    // 胜利条件：所有非雷单元格都被翻开
    int total_safe = BOARD_WIDTH * BOARD_HEIGHT - MINE_COUNT;
    return game->revealed_count >= total_safe;
}

void game_run(Game *game)
{
    init_random();

    // 先布置地雷（使用-1,-1表示暂不设置安全区）
    // 实际游戏会在第一次翻开时重新布置
    bool mines_placed = false;

    while (!game->game_over) {
        // 打印当前棋盘
        game_print(game);

        // 显示提示信息
        int remaining_mines = MINE_COUNT;
        for (int i = 0; i < BOARD_HEIGHT; i++) {
            for (int j = 0; j < BOARD_WIDTH; j++) {
                if (game->cells[i][j].state == CELL_FLAGGED) {
                    remaining_mines--;
                }
            }
        }
        printf("剩余地雷标记: %d/%d\n", remaining_mines, MINE_COUNT);
        printf("请输入命令 [行 列 动作(R=翻开/F=插旗)]，例如: 3 5 R\n");

        // 读取用户输入
        int row, col;
        char action;
        if (!input_read_command(&row, &col, &action)) {
            continue;
        }

        // 坐标转换（用户输入从1开始，内部从0开始）
        row -= 1;
        col -= 1;

        if (!board_is_valid(row, col)) {
            printf("坐标超出范围，请重新输入！\n");
            continue;
        }

        if (action == 'F' || action == 'f') {
            // 插旗/取消插旗
            board_toggle_flag(game, row, col);
        } else if (action == 'R' || action == 'r') {
            // 翻开
            if (!mines_placed) {
                // 第一次翻开时布置地雷，避开当前位置
                board_place_mines(game, row, col);
                board_calculate_adjacent(game);
                mines_placed = true;
            }

            if (game->cells[row][col].state == CELL_FLAGGED) {
                printf("该位置已插旗，请先取消插旗！\n");
                continue;
            }

            if (board_reveal(game, row, col)) {
                // 踩到地雷
                game->game_over = true;
                game->win = false;
            } else if (game_check_win(game)) {
                // 胜利
                game->game_over = true;
                game->win = true;
            }
        } else {
            printf("无效的动作，请输入 R 或 F！\n");
        }
    }

    // 游戏结束，显示结果
    game_print(game);
    if (game->win) {
        printf("\n🎉 恭喜你，扫雷成功！\n");
    } else {
        printf("\n💥 很遗憾，你踩到地雷了！\n");
        // 显示所有地雷位置
        for (int i = 0; i < BOARD_HEIGHT; i++) {
            for (int j = 0; j < BOARD_WIDTH; j++) {
                if (game->cells[i][j].is_mine) {
                    game->cells[i][j].state = CELL_REVEALED;
                }
            }
        }
        printf("地雷位置如下：\n");
        game_print(game);
    }
}