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