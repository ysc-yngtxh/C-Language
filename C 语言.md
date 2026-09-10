# C 语言项目结构与编译问题笔记

## 目录结构示例

```text

项目根目录(C-Language)/
   ├── CMakeLists.txt
   ├── main.c
   └── behavior/           # 创建 behavior 文件夹
       ├── hello.c         # 将 hello.c 移到这里
       └── hello.h         # 将 hello.h 移到这里
   工程目录(01_C-Start)/
      ├── CMakeLists.txt
      ├── main.c
      └── behavior/           # 创建 behavior 文件夹
          ├── hello.c         # 将 hello.c 移到这里
          └── hello.h         # 将 hello.h 移到这里
```

---

## C 语言编译基础

C 语言是一门**编译型**计算机语言，源代码为文本文件（`.c` 后缀），无法直接执行。必须通过**编译器**翻译和**链接器**链接，生成二进制的可执行文件。

编译与链接过程示意：

![编译链接过程](behavior/img.png)

---

## 编译器与 IDE

常见的 C 语言编译器：

- `msvc` （Windows）
- `clang`（macOS/Linux）
- `gcc`  （Linux/Unix）

常见的集成开发环境（IDE）：
- VS2022：    集成了 MSVC（安装包较大一些，安装简单，无需多余配置，使用起来非常方便）
- XCode：     集成了 clang（苹果电脑上的开发工具）
- CodeBlocks：集成了 gcc（这个工具比较小众，需要配置环境，不太推荐）
- DevC++：    集成了 gcc（小巧，但是工具过于简单，对于代码风格的养成不好，一些竞赛使用）
- Clion：     是默认使用CMake，编译器是可以配置的（工具是收费，所以暂时不推荐大家使用）


> **IDE** 是用于程序开发的应用程序，一般包含代码编辑器、编译器、调试器和图形用户界面等工具，集成了编写、分析、编译、调试等功能的一体化开发套件。

---

## 项目中的多文件编译问题

### 问题现象

- 在 **项目根目录(C-Language)** 下运行 `main.c` **正常**，能调用 `behavior/hello.c` 中的函数。
- 在 **工程目录(01_C-Start)** 下运行 `main.c` **失败**，无法调用 `behavior/hello-01.c` 中的函数。

### 问题根因

CLion 有两种运行方式：

1. **按 CMake Target 运行**  
   使用 `CMakeLists.txt` 中列出的所有源文件，完整链接。

2. **运行单个文件（Run File）**  
   只编译当前打开的 `.c` 文件，不链接其他源文件。

- 根目录的 `main.c` 被关联到顶层 CMake target（`C_Language`），该 target 在 `CMakeLists.txt` 中已包含 `behavior/hello.c`，因此链接成功。
- 子目录 `01_C-Start` 中点击运行触发的是 **“Run File”**，只编译 `main.c`，未将 `hello-01.c` 链接进来，导致未定义符号，产生链接错误。

### 解决方案

1. 在右上角 **Run/Debug** 下拉菜单中选择并运行 `01_C-Start` CMake 目标（或创建对应的 Run Configuration）。
2. 在终端手动编译并链接两个源文件：
   ```bash
   cc main.c behavior/hello-01.c -o main -g2
   ```

---

## 在同一个工程中运行多个含 `main()` 的源文件

C 语言规定一个项目中只能有一个 `main()` 函数。若希望在同一个工程中允许存在多个 `main` 方法并能独立运行，可安装 CLion 插件：

- 打开 `File → Settings → Plugins`
- 搜索 **C/C++ Single File Execution** 并安装

安装后，即可单独运行每个包含 `main()` 的 `.c` 文件，互不干扰。

---

> 参考：CSDN 博主「温柔哥`」原创文章，遵循 CC 4.0 BY-SA 协议。  
> 原文链接：https://blog.csdn.net/lemonzjk/article/details/135596185

