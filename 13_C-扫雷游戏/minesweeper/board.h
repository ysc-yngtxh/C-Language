//
// Created by 游家纨绔 on 02 12月 2026.
//

#ifndef BOARD_H
#define BOARD_H

#include "game.h"

/**
 * 在棋盘上随机布置地雷
 * @param game 游戏结构体指针
 * @param safe_row 安全行（首次点击位置，避免立即踩雷）
 * @param safe_col 安全列
 */
void board_place_mines(Game *game, int safe_row, int safe_col);

/**
 * 计算所有单元格周围的地雷数量
 * @param game 游戏结构体指针
 */
void board_calculate_adjacent(Game *game);

/**
 * 翻开指定位置的单元格
 * @param game 游戏结构体指针
 * @param row 行
 * @param col 列
 * @return 是否踩到地雷
 */
bool board_reveal(Game *game, int row, int col);

/**
 * 在指定位置切换插旗状态
 * @param game 游戏结构体指针
 * @param row 行
 * @param col 列
 */
void board_toggle_flag(Game *game, int row, int col);

/**
 * 检查坐标是否在棋盘范围内
 * @param row 行
 * @param col 列
 * @return 是否有效
 */
bool board_is_valid(int row, int col);

#endif // BOARD_H