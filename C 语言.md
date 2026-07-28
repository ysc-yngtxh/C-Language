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

C语言是一门编译型计算机语言，C语言源代码都是文本文件，文本文件本身无法执行，必须通过编译器翻译和链接器的链接，生成二进制的可执行文件，可执行文件才能执行。
C语言代码是放在 .c 为后缀的文件中的，要得到最终运行的可执行程序，中间要经过编译和链接2个过程。
![img_1](behavior/img.png)


3.2 编译器的对比
C语言是一门编译型的计算机语言，需要依赖编译譯将计算机语言转換成机器能够执行的机器指令。
常见的C语言编译器有：msvc、clang、gcc 这些，当然也有一些集成开发环境 如：VS2022、XCode、CodeBlocks、DevC++、Clion等。

集成开发环境（IDE）用于提供程序开发环境的应用程序，一般包括代码编辑器、编译器、调试器 和 图形用户界面 等工具。
集成了代码编写功能、分析功能、编译功能、调试功能等一体化的开发软件服务套件。


存在问题：
   启动 项目根目录(C-Language) 下的 main.c 文件，是可以正常启动运行，并且能执行新建的 behavior 文件夹中的 hello.c 文件的。
   但在 工程目录(01_C-Start) 下的 main.c 文件中，无法正常启动运行，并且无法执行新建的 behavior 文件夹中的 hello-01.c 文件。
问题根因：
   CLion 有两种运行方式：
     1、“按 CMake Target 运行”（会使用 CMakeLists 中列出的源文件并完整链接）
     2、“运行单个文件/Run File”（只编译该 .c 文件）。
   项目根目录的 main.c 会被关联到顶层 CMake target（C_Language），所以用的是 CMake target；这个 target 在顶层 CMakeLists.txt 已把 behavior/hello.c 列进来，所以链接到 sayHello 成功。
   而在子目录 01_C-Start 里点 Run 触发的是“Run File”，在 CLion/终端 只编译 main.c，没把 hello-01.c 链接进来，导致未定义符号，从而链接错误。
解决方案：
   1、在右上 Run/Debug 下拉选择并运行 “01_C-Start” CMake 目标（或创建对应的 Run Configuration）。
   2、或在终端手动编译并链接： cc main.c behavior/hello-01.c -o main -g2


我们知道，一个项目中只能有一个main()函数，但是我们不想分开创建这么多个C源文件，我们想要在一个工程中允许存在多个main方法了，而且可以独立运行，那么只需要以下步骤即可：

1）在 File - Settings  - Plugins 中搜索 C/C++ Single File Execution 插件并安装
————————————————
版权声明：本文为CSDN博主「温柔哥`」的原创文章，遵循CC 4.0 BY-SA版权协议，转载请附上原文出处链接及本声明。
原文链接：https://blog.csdn.net/lemonzjk/article/details/135596185)