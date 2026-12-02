//
// Created by 游家纨绔 on 02 12月 2026.
//
#include "board.h"
#include <stdlib.h>
#include <stdio.h>

/* ==================== 内部辅助函数 ==================== */

/**
 * 递归翻开除雷以外的相邻区域（类似洪水填充）
 * @param game 游戏结构体指针
 * @param row 行
 * @param col 列
 */
static void reveal_flood(Game *game, int row, int col)
{
    // 越界检查
    if (!board_is_valid(row, col)) {
        return;
    }

    Cell *cell = &game->cells[row][col];

    // 已翻开或已插旗的跳过
    if (cell->state == CELL_REVEALED || cell->state == CELL_FLAGGED) {
        return;
    }

    // 地雷不翻开（此函数只在非雷单元格调用）
    if (cell->is_mine) {
        return;
    }

    // 翻开该单元格
    cell->state = CELL_REVEALED;
    game->revealed_count++;

    // 如果周围没有雷，递归翻开周围的单元格
    if (cell->adjacent_mines == 0) {
        // 遍历8个方向
        for (int dr = -1; dr <= 1; dr++) {
            for (int dc = -1; dc <= 1; dc++) {
                if (dr == 0 && dc == 0) continue; // 跳过自己
                reveal_flood(game, row + dr, col + dc);
            }
        }
    }
}

/* ==================== 公开函数实现 ==================== */

bool board_is_valid(int row, int col)
{
    return row >= 0 && row < BOARD_HEIGHT &&
           col >= 0 && col < BOARD_WIDTH;
}

void board_place_mines(Game *game, int safe_row, int safe_col)
{
    int placed = 0;

    while (placed < MINE_COUNT) {
        // 随机生成位置
        int row = rand() % BOARD_HEIGHT;
        int col = rand() % BOARD_WIDTH;

        // 跳过安全区（首次点击位置及其周围）
        if (row == safe_row && col == safe_col) {
            continue;
        }

        // 跳过已有地雷的位置
        if (game->cells[row][col].is_mine) {
            continue;
        }

        // 放置地雷
        game->cells[row][col].is_mine = true;
        placed++;
    }
}

void board_calculate_adjacent(Game *game)
{
    for (int i = 0; i < BOARD_HEIGHT; i++) {
        for (int j = 0; j < BOARD_WIDTH; j++) {
            if (game->cells[i][j].is_mine) {
                continue; // 地雷本身不计算
            }

            int count = 0;
            // 遍历8个方向
            for (int dr = -1; dr <= 1; dr++) {
                for (int dc = -1; dc <= 1; dc++) {
                    if (dr == 0 && dc == 0) continue;
                    int nr = i + dr;
                    int nc = j + dc;
                    if (board_is_valid(nr, nc) && game->cells[nr][nc].is_mine) {
                        count++;
                    }
                }
            }
            game->cells[i][j].adjacent_mines = count;
        }
    }
}

bool board_reveal(Game *game, int row, int col)
{
    Cell *cell = &game->cells[row][col];

    // 已翻开的直接返回
    if (cell->state == CELL_REVEALED) {
        return false;
    }

    // 踩到地雷
    if (cell->is_mine) {
        cell->state = CELL_REVEALED;
        return true;
    }

    // 使用洪水填充翻开区域
    reveal_flood(game, row, col);
    return false;
}

void board_toggle_flag(Game *game, int row, int col)
{
    Cell *cell = &game->cells[row][col];

    if (cell->state == CELL_HIDDEN) {
        cell->state = CELL_FLAGGED;
    } else if (cell->state == CELL_FLAGGED) {
        cell->state = CELL_HIDDEN;
    }
    // 已翻开的单元格不能插旗
}