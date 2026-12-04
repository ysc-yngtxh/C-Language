//
// Created by 游家纨绔 on 02 12月 2026.
//
#include "input.h"
#include <stdio.h>

void input_clear_buffer(void)
{
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
        // 丢弃缓冲区中的字符
    }
}

bool input_read_command(int *row, int *col, char *action)
{
    // 读取一行输入
    int result = scanf("%d %d %c", row, col, action);

    if (result != 3) {
        input_clear_buffer();
        printf("输入格式错误，请重新输入！\n");
        return false;
    }

    // 清除缓冲区中的换行符
    input_clear_buffer();

    return true;
}