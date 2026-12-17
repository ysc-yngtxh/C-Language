// #include - 表示一个预处理命令，用来引入头文件。
// std      - Standard，标准输入输出库
// i        - input
// o        - output
// .h       - 头文件（header file）的后缀
#include <stdio.h>
#include <stdlib.h>

void callback(int (*pf)(int, int)) {
    printf("callback function called\n");
    int a = pf(10, 20); // 调用回调函数
    printf("result = %d\n", a);
}
int Add(int x, int y) {
    return x + y;
}
int Sub(int x, int y) {
    return x - y;
}
int Mul(int x, int y) {
    return x * y;
}
int Div(int x, int y) {
    return x / y;
}
int cmp_t(const void * p1, const void * p2) {
    // 这种方式表示 升序 效果。比如开始位置为 (p1, p2) -> (5, 2) : p1-p2 = 5-2 = 3(正数)，那么在 qsort 函数中就会认为第一个参数大于第二个参数，从而将它们交换位置变为 (2 5)，实现升序排序。
    return (*(int*)p1 - *(int*)p2); // 将 void* 类型的指针转换为 int* 类型的指针，然后解引用得到对应的整数值，最后进行比较
    // 这种方式表示 降序 效果。比如开始位置为 (p1, p2) -> (2, 5) : p2-p1 = 5-2 = 3(正数)，那么在 qsort 函数中就会认为第一个参数大于第二个参数，从而将它们交换位置变为 (5 2)，实现降序排序。
    return (*(int*)p2 - *(int*)p1);
}

struct Students {
    char name[20];
    int age;
    float score;
};
int cmp_stu_by_age(const void * p1, const void * p2) {
    return (*(struct Students*)p1).age - (*(struct Students*)p2).age;     // 将 void* 类型的指针转换为 struct Students* 类型的指针，然后解引用得到对应的结构体，最后进行比较
}
int cmp_stu_by_score(const void * p1, const void * p2) {
    return ((struct Students*)p1)->score - ((struct Students*)p2)->score; // 将 void* 类型的指针转换为 struct Students* 类型的指针，然后解引用得到对应的结构体，最后进行比较
}

struct Students arr_struct[] = {
    {.name = "Alice", .age = 20, .score = 90.5},
    {.name = "Bob", .age = 22, .score = 85.0},
    {.name = "Charlie", .age = 21, .score = 92.0}
};


int main(void) {

    // 1. 回调函数：就是一个通过函数指针调用的函数
    //    如果你把函数的指针（地址）作为参数传递给另一个函数，当这个指针被用来调用其所指向的函数时，被调用的函数就是回调函数。
    //    回调函数不是由该函数的实现方直接调用，而是在特定的事件或条件发生时由另外的一方调用的，用于对该事件或条件进行响应。
    callback(Add);
    callback(Sub);
    callback(Mul);
    callback(Div);

    printf("=============================================================\n");

    // 2. qsort函数：C语言标准库中的一个函数，用于对数组进行排序。它的函数原型如下：
          /* void qsort(void *base,  // base：表示指针，指向要排序的数组的第一个元素，且数组元素可以是任意类型
           *            size_t num,  // num ：表示数组中元素的个数
           *            size_t size, // size：表示数组中每个元素的大小
           *            // qsort函数会根据compar函数的返回值来决定元素的排序顺序，从而实现对数组的排序。注意：compar 函数会始终认为返回值是第一个参数与第二个参数的差值。
           *            // compar是一个函数指针，用于比较两个元素的大小。返回负数，说明第一个参数小于第二个参数；如果第一个元素等于第二个元素，返回0，说明两参数一致；返回正数，说明第一个参数大于第二个参数。
           *            int (*compar)(const void *, const void *)
           * );
           */

    int arr[10] = { 5, 2, 9, 1, 5, 6, 7, 3, 8, 4 };
    int sz = sizeof(arr) / sizeof(arr[0]);
    qsort(arr, sz, sizeof(int), cmp_t);
    for (int i = 0; i < sz; i++) {
        printf("arr[%d] = %d\n", i, arr[i]);
    }


    qsort(arr_struct, sizeof(arr_struct)/sizeof(arr_struct[0]), sizeof(arr_struct[0]), cmp_stu_by_age);
    for (int i = 0; i < sizeof(arr_struct)/sizeof(arr_struct[0]); i++) {
        // 结构体成员访问方式一
        printf("%s %d %.2f\n", arr_struct[i].name, arr_struct[i].age, arr_struct[i].score);
    }

    printf("\n");

    qsort(arr_struct, sizeof(arr_struct)/sizeof(arr_struct[0]), sizeof(arr_struct[0]), cmp_stu_by_score);
    for (int i = 0; i < sizeof(arr_struct)/sizeof(arr_struct[0]); i++) {
        // 结构体成员访问方式二
        struct Students *p = &arr_struct[i];
        printf("%s %d %.2f\n", p->name, p->age, p->score);
    }


    // qsort函数的模拟实现




    return 0;  // 返回值 0，表示程序成功结束，用于退出程序
}
