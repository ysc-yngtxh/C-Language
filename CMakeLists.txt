# CMakeLists.txt 作用我们需要知道 gcc（GNU Compiler Collection），
# gcc 作用是将源文件编译（Compile）成可执行文件，根据代码结构进行编译的过程就叫构建（build）,
# 在这里就是使用的CMake构建，CMakeLists.txt 就是定义这个构建过程的文件。

cmake_minimum_required(VERSION 4.1)  # 指定CMake的最低版本
project(C_Language C)

# 使用的C编译器设定为C11标准
set(CMAKE_C_STANDARD 11)

# 定义可执行文件目标，告诉CMake构建一个可执行文件
add_executable(C_Language main.c
        behavior/hello.c
        behavior/hello.h
)

#add_executable(01_start_program 01_C-Start/main.c
#        01_C-Start/behavior/hello.c
#        01_C-Start/behavior/hello.h
#)

# 第一个参数：源代码子目录路径
# 第二个参数（可选）：二进制文件输出目录
add_subdirectory(01_C-Start 01_C-Start-build)
add_subdirectory(02_C-DataType 02_C-DataType-build)
add_subdirectory(03_C-Variable 03_C-Pointer-build)
add_subdirectory(04_C-Function 04_C-Function-build)
add_subdirectory(10_C-Pointer 10_C-Pointer-build)
