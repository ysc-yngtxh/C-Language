// #include - 表示一个预处理命令，用来引入头文件。
// std      - Standard，标准输入输出库
// i        - input
// o        - output
// .h       - 头文件（header file）的后缀
#include <stdio.h>

void test(int arr[10]) { // 形参 arr[10] 实际上就是 int *arr，表示传入的是一个指向整数的指针
    // 不能使用参数部分的数组，来计算数组的元素个数
    int sz2 = sizeof(arr) / sizeof(arr[0]); // 这里的 sizeof(arr)，计算的是指针的大小除以指针的大小，结果是 2
    printf("sz2 = %d\n", sz2);
}
void bubbleSort(int arr[], int sz) {
    for (int i = 0; i < sz-1; i++) {
        for (int j = 0; j < sz-1-i; j++) {
            if (arr[j] > arr[j+1]) {
                // 交换 arr[j] 和 arr[j+1]
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}


int main(void) {

    // 1、数组名的理解
    //    其实数组名就是数组首元素（第一个元素）的地址是对的，但是有两个例外：
    //        sizeof(数组名)，sizeof中单独放数组名，这里的数组名表示整个数组，计算的是整个数组的大小，单位是字节
    //        &数组名，这里的数组名表示整个数组，取出的是整个数组的地址（整个数组的地址和数组首元素的地址是有区别的）
    //        除此之外，任何地方使用数组名，数组名都表示首元素的地址
    int arr[10] = {0};
    printf("&arr[0] = %p\n", &arr[0]); // 输出数组首元素地址，类型是 int*
    printf("arr = %p\n", arr);         // 输出数组首元素地址，类型是 int*
    printf("&arr = %p\n", &arr);       // 输出数组地址，跟数组首元素地址一致，但是类型是 int (*)[10]

    printf("&arr[0] + 1 = %p\n", &arr[0]+1); // 输出数组首元素地址+1，类型是 int*。所以+1 => +sizeof(int) => +4字节，即第二个元素地址。
    printf("arr + 1 = %p\n", arr+1);         // 输出数组首元素地址+1，类型是 int*。所以+1 => +sizeof(int) => +4字节，即第二个元素地址。
    printf("&arr + 1 = %p\n", &arr+1);       // 输出数组地址+1，&arr类型是 int (*)[10]，所以+1 = +sizeof(int[10]) = +40字节，直接跳过整个数组，指向数组末尾之后的地址。

    // 2、使用指针来访问数组
    int *p = arr;     // p指向数组arr的首元素地址
    for (int i = 0; i < 10; i++) {
        *(p+i) = i;            // *(p+i) => p[i] (语法糖) => arr[i]。给数组arr的第 i 个元素赋值为 i。
    }
    for (int i = 0; i < 10; i++) {
        printf("%d ", *(p+i)); // *(p+i) => p[i] (语法糖) => arr[i]。输出数组元素
    }

    // 3、一维数组传参的本质
    int arr3[10] = { 1,2,3,4,5,6,7,8,9,10 };
    int sz1 = sizeof(arr3) / sizeof(arr3[0]); // 计算的是整个数组的大小除以单个元素的大小，结果是10
    printf("sz1 = %d\n", sz1);
    test(arr3); // 传递数组名，实际上传递的是数组首元素的地址

    // 4、冒泡排序法
    int arr4[10] = { 5, 2, 9, 1, 5, 6, 3, 7, 8, 4 };
    int sz = sizeof(arr4) / sizeof(arr4[0]);
    bubbleSort(arr4, sz);
    for (int i = 0; i < sz; i++) {
        printf("%d ", arr4[i]); // 输出排序后的数组
    }

    // 5、多级指针
    int a = 10;
    int* p5 = &a;                      // p5是一级指针，指向a的地址
    int** pp5 = &p5;                   // pp5是二级指针，指向一级指针p5的地址
    int** * ppp5 = &pp5;               // ppp5是三级指针，指向二级指针pp5的地址
    printf("a = %d\n", a);             // 输出a的值
    printf("*p5 = %d\n", *p5);         // 输出一级指针p5指向的值，即a的值
    printf("**pp5 = %d\n", **pp5);     // 输出二级指针pp5指向的值，即一级指针p5指向的值，即a的值
    printf("***ppp5 = %d\n", ***ppp5); // 输出三级指针ppp5指向的值，即二级指针pp5指向的值，即一级指针p5指向的值，即a的值
    // 解引用
    *p5 = 15;     // 修改a的值为15
    printf("a = %d\n", a); // 输出修改后的a的值
    **pp5 = 18;   // 修改a的值为18
    printf("a = %d\n", a); // 输出修改后的a的值
    ***ppp5 = 20; // 修改a的值为20
    printf("a = %d\n", a); // 输出修改后的a的值

    // 6、指针数组
    //    类比一下，整型数组是存放整形的数组，字符数组是存放字符的数组，那指针数组自然就是存放指针的数组。
    int a6 = 10, b6 = 20, c6 = 30;
    int* arr6[3];  // 定义一个指针数组，数组中每个元素都是一个指针
    // printf("%d\n", *arr6[0]);   ⚠️危险：运行时报错。arr6属于局部变量，且还没有初始化，这个时候解引用的是垃圾地址，属于野指针
    arr6[0] = &a6; // 将指针数组的第一个元素指向 a 的地址
    arr6[1] = &b6; // 将指针数组的第二个元素指向 b 的地址
    arr6[2] = &c6; // 将指针数组的第三个元素指向 c 的地址
    for (int i = 0; i < 3; i++) {
        printf("Value at arr[%d] = %d\n", i, *arr6[i]); // 输出指针数组中每个指针所指向的值
    }

    // 使用指针数组模拟二维数组
    int arr7[] = {1, 2, 3, 4, 5}, arr8[] = {6, 7, 8, 9, 10}, arr9[] = {11, 12, 13, 14, 15};
    int* parr[3] = {arr7, arr8, arr9}; // 定义一个指针数组，存放三个整型数组的首地址
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 5; j++) {
            printf("%d ", parr[i][j]); // 输出二维数组的元素
        }
        printf("\n");
    }


    return 0;  // 返回值 0，表示程序成功结束，用于退出程序
}
