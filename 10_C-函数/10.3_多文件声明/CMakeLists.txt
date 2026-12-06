# CMakeLists.txt 作用我们需要知道 gcc（GNU Compiler Collection），
# gcc 作用是将源文件编译（Compile）成可执行文件，根据代码结构进行编译的过程就叫构建（build）,
# 在这里就是使用的CMake构建，CMakeLists.txt 就是定义这个构建过程的文件。

cmake_minimum_required(VERSION 4.1)  # 指定CMake的最低版本
project(10_C-MultipleFileDeclarations C)             # 定义项目名称

# 使用的C编译器设定为C11标准
set(CMAKE_C_STANDARD 11)

# 定义可执行文件目标，告诉CMake构建一个可执行文件
add_executable(10.3_C-MultipleFileDeclarations main.c
        include/多文件声明.h
        include/多文件声明.c
)

# 语法：add_library(<库名称> [STATIC | SHARED | MODULE] <源文件...>)
# 用于定义一个静态链接库（Static Library）。在 Mac 电脑上生成 .a 文件（静态链接库）；在 Windows 电脑上会生成 .exe 文件（静态链接库）
add_library(10.3_C-MultipleFileDeclarations-Lib STATIC
        include/多文件声明.c
)
