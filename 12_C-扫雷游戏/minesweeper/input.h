//
// Created by 游家纨绔 on 02 12月 2026.
//

#ifndef INPUT_H
#define INPUT_H

#include <stdbool.h>

/**
 * 读取用户输入的命令
 * @param row 输出的行坐标
 * @param col 输出的列坐标
 * @param action 输出的动作（'R' 翻开 / 'F' 插旗）
 * @return 输入是否有效
 */
bool input_read_command(int *row, int *col, char *action);

/**
 * 清空输入缓冲区
 */
void input_clear_buffer(void);

#endif // INPUT_H
