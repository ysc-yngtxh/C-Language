# CMakeLists.txt 作用我们需要知道 gcc（GNU Compiler Collection），
# gcc 作用是将源文件编译（Compile）成可执行文件，根据代码结构进行编译的过程就叫构建（build）,
# 在这里就是使用的CMake构建，CMakeLists.txt 就是定义这个构建过程的文件。

cmake_minimum_required(VERSION 4.1)  # 指定CMake的最低版本
project(C_Language C)                # 定义项目名称

# 使用的C编译器设定为C11标准
set(CMAKE_C_STANDARD 11)

# 定义可执行文件目标，告诉CMake构建一个可执行文件
add_executable(C_Language main.c
        behavior/hello.c
        behavior/hello.h
)

# 第一个参数：源代码子目录路径
# 第二个参数（可选）：二进制文件输出目录
add_subdirectory(01_C-输出 01_C-Output-build)
add_subdirectory(02_C-输入 02_C-Input-build)
add_subdirectory(03_C-数据类型 03_C-DataType-build)
add_subdirectory(04_C-变量与关键字 04_C-Variable-build)
add_subdirectory(05_C-转义符 05_C-Escape-build)
add_subdirectory(06_C-操作符-进制原理-结构体/06.1_操作符 06_C-Operator-build)
add_subdirectory(06_C-操作符-进制原理-结构体/06.2_进制原理及转换 06_C-NumberSystem-build)
add_subdirectory(06_C-操作符-进制原理-结构体/06.3_位操作符 06_C-Bitwise-build)
add_subdirectory(06_C-操作符-进制原理-结构体/06.4_结构体 06_C-Struct-build)
add_subdirectory(07_C-语句分类/07.1_C-空语句 07.1_C-Blank-build)
add_subdirectory(07_C-语句分类/07.2_C-表达式语句 07.2_C-Expression-build)
add_subdirectory(07_C-语句分类/07.3_C-函数调用语句 07.3_C-Function-build)
add_subdirectory(07_C-语句分类/07.4_C-复合语句 07.4_C-Complex-build)
add_subdirectory(07_C-语句分类/07.5_C-控制语句 07.5_C-Control-build)
add_subdirectory(08_C-随机数 08_C-Rand-build)
add_subdirectory(09_C-数组/09.1_数组概念 09.1_C-Array-build)
add_subdirectory(09_C-数组/09.2_二维数组 09.2_C-TwoDimensionalArray-build)
add_subdirectory(09_C-数组/09.3_数组练习题一 09.3_C-ArrayPractice1-build)
add_subdirectory(09_C-数组/09.4_数组练习题二 09.4_C-ArrayPractice2-build)
add_subdirectory(10_C-函数/10.1_函数定义 10.1_C-Function-build)
add_subdirectory(10_C-函数/10.2_单文件声明 10.2_C-SingleFileDeclaration-build)
add_subdirectory(10_C-函数/10.3_多文件声明 10.3_C-MultipleFileDeclarations-build)
add_subdirectory(10_C-函数/10.4_C-自定义静态链接库 10.4_C-Statement-build)
add_subdirectory(11_C-关键字typedef、static、external/11.1_关键字-static 11.1_C-Keyword-static-build)
add_subdirectory(11_C-关键字typedef、static、external/11.2_关键字-external 11.2_C-Keyword-external-build)
add_subdirectory(11_C-关键字typedef、static、external/11.3_关键字-typedef 11.3_C-Keyword-typedef-build)
add_subdirectory(12_C-扫雷游戏 12_C-Game-build)
add_subdirectory(13_C-函数递归/13.1_递归概念 13.1_C-Recursion-build)
add_subdirectory(13_C-函数递归/13.2_n的阶乘 13.2_C-Factorial-build)
add_subdirectory(13_C-函数递归/13.3_顺序打印整数每一位 13.3_C-SequentialPrinting-build)
add_subdirectory(13_C-函数递归/13.4_斐波那契数列 13.4_C-FibonacciSequence-build)
add_subdirectory(13_C-函数递归/13.5_青蛙跳台阶 13.5_C-Steps-build)
add_subdirectory(13_C-函数递归/13.6_汉诺塔 13.6_C-TowerOfHanoi-build)
add_subdirectory(14_C-指针/14.1_深入理解指针一 14.1_C-Pointer1-build)
add_subdirectory(14_C-指针/14.2_深入理解指针二 14.2_C-Pointer2-build)
add_subdirectory(14_C-指针/14.3_深入理解指针三 14.3_C-Pointer3-build)
add_subdirectory(14_C-指针/14.4_深入理解指针四 14.4_C-Pointer4-build)
add_subdirectory(14_C-指针/14.5_深入理解指针五 14.5_C-Pointer5-build)
add_subdirectory(14_C-指针/14.6_数组和指针笔试题 14.6_C-Pointer6-build)
add_subdirectory(14_C-指针/14.7_指针运算笔试题 14.7_C-Pointer7-build)
add_subdirectory(15_C-字符与字符串函数/15.1_字符函数 15.1_C-StringFunc1-build)
add_subdirectory(15_C-字符与字符串函数/15.2_字符串函数strcpy、strncpy 15.2_C-StringFunc2-build)
add_subdirectory(15_C-字符与字符串函数/15.3_字符串函数strcat、strncat 15.3_C-StringFunc3-build)
add_subdirectory(15_C-字符与字符串函数/15.4_字符串函数strcmp、strncmp 15.4_C-StringFunc4-build)
add_subdirectory(15_C-字符与字符串函数/15.5_字符串函数strstr 15.5_C-StringFunc5-build)
add_subdirectory(15_C-字符与字符串函数/15.6_字符串函数strtok 15.6_C-StringFunc6-build)
add_subdirectory(15_C-字符与字符串函数/15.7_字符串函数strerror 15.7_C-StringFunc7-build)
add_subdirectory(16_C-内存函数/16.1_内存函数memcpy、memmove 16.1_C-MemoryFunc1-build)
add_subdirectory(17_C-结构体/17.1_结构体 17.1_C-Structure1-build)
