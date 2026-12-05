// #include - 表示一个预处理命令，用来引入头文件。
// std      - Standard，标准输入输出库
// i        - input
// o        - output
// .h       - 头文件（header file）的后缀
#include <stdio.h>
#include "minesweeper/game.h"
#include "minesweeper/input.h"

/**
 * 扫雷游戏主程序
 *
 * 操作说明：
 *   - 输入 "行 列 R" 翻开指定位置的单元格
 *   - 输入 "行 列 F" 在指定位置插旗/取消插旗
 *   - 行号和列号从 1 开始
 */
int main(void)
{
    printf("========================================\n");
    printf("            欢迎来到扫雷游戏！\n");
    printf("========================================\n");
    printf("操作说明：\n");
    printf("  - 输入 \"行 列 R\" 翻开单元格\n");
    printf("  - 输入 \"行 列 F\" 插旗/取消插旗\n");
    printf("  - 行号和列号从 1 开始\n");
    printf("  - 棋盘大小：%d x %d，地雷数量：%d\n",
           BOARD_HEIGHT, BOARD_WIDTH, MINE_COUNT);
    printf("========================================\n");

    // 初始化游戏
    Game game;
    game_init(&game);

    // 运行游戏
    game_run(&game);

    return 0;   // 返回值 0，表示程序成功结束，用于退出程序
}


