# CMakeLists.txt 作用我们需要知道 gcc（GNU Compiler Collection），
# gcc 作用是将源文件编译（Compile）成可执行文件，根据代码结构进行编译的过程就叫构建（build）,
# 在这里就是使用的CMake构建，CMakeLists.txt 就是定义这个构建过程的文件。

cmake_minimum_required(VERSION 4.1)  # 指定CMake的最低版本
project(10.4_C-Statement C)            # 定义项目名称

# 使用的C编译器设定为C11标准
set(CMAKE_C_STANDARD 11)


# 1. 定义可执行文件目标，告诉CMake构建一个可执行文件（只包含 main.c）
add_executable(10.4_C-Statement main.c)

# ${CMAKE_SOURCE_DIR}        （即项目目录 - C-Language）
# ${CMAKE_CURRENT_SOURCE_DIR}（即当前目录 - 11_C-自定义静态链接库）

# 2. 找头文件：明确告诉编译器在当前目录找
#    解释：给 10.4_C-Statement 这个构建目标，添加一个头文件搜索路径，路径是 ${CMAKE_CURRENT_SOURCE_DIR}（即当前目录）。
target_include_directories(10.4_C-Statement PRIVATE .)

# 3. 找库文件目录：明确告诉链接器去 lib 文件夹下找
target_link_directories(10.4_C-Statement PRIVATE lib)

# 4. 链接静态库
#    <写法1>、Windows 系统上生成的链接库文件名叫做：10.3_C-MultipleFileDeclarations-Lib.exe
#            Mac 系统上生成的链接库文件名叫做：    lib10.3_C-MultipleFileDeclarations-Lib.a
#       注意：Windows 系统在书写时，只去掉 .exe 后缀即可；
#            Mac 系统在书写时，需要去掉 lib 前缀和 .a 后缀
target_link_libraries(10.4_C-Statement PRIVATE 10.3_C-MultipleFileDeclarations-Lib)
#    <写法2>、提供链接库文件的相对路径
# target_link_libraries(10.4_C-Statement PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/lib/lib10.3_C-MultipleFileDeclarations-Lib.a)
# target_link_libraries(10.4_C-Statement PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/lib/10.3_C-MultipleFileDeclarations-Lib.a)
# target_link_libraries(10.4_C-Statement PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/lib/10.3_C-MultipleFileDeclarations-Lib.exe)
