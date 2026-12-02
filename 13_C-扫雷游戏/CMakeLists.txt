# CMakeLists.txt 作用我们需要知道 gcc（GNU Compiler Collection），
# gcc 作用是将源文件编译（Compile）成可执行文件，根据代码结构进行编译的过程就叫构建（build）,
# 在这里就是使用的CMake构建，CMakeLists.txt 就是定义这个构建过程的文件。

cmake_minimum_required(VERSION 4.1)  # 指定CMake的最低版本
project(13_C-Game C)                 # 定义项目名称

# 使用的C编译器设定为C11标准
set(CMAKE_C_STANDARD 11)

# 定义可执行文件目标，告诉CMake构建一个可执行文件
add_executable(13_C-Game main.c
        minesweeper/game.h
        minesweeper/game.c
        minesweeper/board.h
        minesweeper/board.c
        minesweeper/input.h
        minesweeper/input.c
)
