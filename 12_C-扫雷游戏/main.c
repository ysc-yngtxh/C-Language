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

    // 如果当前系统是 Windows，那么 CLion 在 Debug 模式下，其内置控制台对 stdout 通常采用全缓冲策略，printf 的内容是不会立刻显示的。
    // 这意味着 printf 的内容会先被存在内存缓冲区里，直到缓冲区满、程序结束 或 遇到强制刷新 时才一次性输出，所以是看不到实时打印的效果。
    //   ①、当代码里有 scanf 函数时，程序会阻塞在等待输入的地方。此时缓冲区还没满，程序也没结束，printf 的内容就一直卡在缓冲区里，控制台看起来就是“什么都不打印”。
    //   ②、当代码里没有 scanf 函数时，程序很快跑完，退出时自动刷新了缓冲区，你就能看到输出了。
#ifdef _WIN32              // 预处理指令：判断当前系统是否为 Windows
    setbuf(stdout, NULL);  // 禁用 stdout 的缓冲，让所有输出都立即显示
#endif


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


