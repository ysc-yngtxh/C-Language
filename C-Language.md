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


上述中启动项目根目录(C-Language)下的 main.c 文件，
是可以正常启动运行，并能执行新建的 behavior 文件夹中的 hello.c 文件的。

但是在工程目录(01_C-Start)下的 main.c 文件中，无法正常启动运行，并且无法执行新建的 behavior 文件夹中的 hello.c 文件。

[//]: # (这是因为在工程目录&#40;01_C-Start&#41;下的 main.c 文件中，无法正确找到 behavior 文件夹中的 hello.c 文件。


我们知道，一个项目中只能有一个main()函数，但是我们不想分开创建这么多个C源文件，我们想要在一个工程中允许存在多个main方法了，而且可以独立运行，那么只需要以下步骤即可：

1）在 File - Settings  - Plugins 中搜索 C/C++ Single File Execution 插件并安装
————————————————
版权声明：本文为CSDN博主「温柔哥`」的原创文章，遵循CC 4.0 BY-SA版权协议，转载请附上原文出处链接及本声明。
原文链接：https://blog.csdn.net/lemonzjk/article/details/135596185)