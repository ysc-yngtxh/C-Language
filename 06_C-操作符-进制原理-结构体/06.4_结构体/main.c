//
// Created by 游家纨绔 on 03 12月 2026.
//

#include <stdio.h>

// 结构成员访问操作符
// 结构体：C语言已经提供了内置类型，如：char、short、int、long、float、double等，但是只有这些内置类型还是不够的，假设我想描述学生，描述一本书，这时单一的内置类型是不行的。
//        描述一个学生需要名字、年龄、学号、身高、体重等；
//        描述一本书需要书名、作者、出版社、定价等，C语言为了解决这个问题，增加了结构体这种自定义的数据类型，让程序员可以自己创造适合的类型
// 结构体的定义：使用关键字 struct 来定义结构体类型，结构体的定义格式如下：
struct Student {
    char name[20];   // 名字
    int age;         // 年龄
    float scope;     // 成绩
} stu1, stu2, stu3;  // 全局变量

struct Teacher {
    char name[20];        // 名字
    int age;              // 年龄
    double salary;        // 工资
    struct Student stu4;  // 结构体嵌套
} tea1, tea2;             // 全局变量

// 全局变量
struct Student stu5;
struct Student stu6 = {"张三", 18, 90.5}; // 结构体初始化

int main(void) {
    // 局部变量
    struct Student stu7;
    struct Student stu8 = {"李四", 19, 80.5};
    // 结构体成员访问操作符：使用 . 来访问结构体的成员
    struct Student stu9 = {.scope = 70.5, .age = 20, .name = "王五"}; // 结构体初始化
    struct Teacher tea3 = {.name = "钱七", .age = 29, .salary = 1000.0, .stu4 = {"赵六", 19, 90.0f}}; // 结构体初始化
    printf("stu2.name = %s, stu2.age = %d, stu2.scope = %.2f\n", stu8.name, stu8.age, stu8.scope);
    printf("tea3.name = %s, tea3.age = %d, tea3.salary = %.2f, tea3.stu10.name = %s, tea3.stu10.age = %d, tea3.stu10.scope = %.2f\n",
            tea3.name, tea3.age, tea3.salary, tea3.stu4.name, tea3.stu4.age, tea3.stu4.scope);

    return 0;   // 返回值 0，表示程序成功结束，用于退出程序
}