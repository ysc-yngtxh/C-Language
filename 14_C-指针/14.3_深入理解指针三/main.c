// #include - 表示一个预处理命令，用来引入头文件。
// std      - Standard，标准输入输出库
// i        - input
// o        - output
// .h       - 头文件（header file）的后缀
#include <stdio.h>

int main(void) {

    // 1、数组名的理解
    // 其实数组名就是数组首元素（第一个元素）的地址是对的，但是有两个例外：
    // sizeof(数组名)，sizeof中单独放数组名，这里的数组名表示整个数组，计算的是整个数组的大小，单位是字节
    // &数组名，这里的数组名表示整个数组，取出的是整个数组的地址（整个数组的地址和数组首元素的地址是有区别的）
    // 除此之外，任何地方使用数组名，数组名都表示首元素的地址

    printf("&arr[0] = %p\n", &arr[0]); // 输出数组首个元素的地址
    printf("arr = %p\n", arr);         // 输出数组首元素的地址
    printf("&arr = %p\n", &arr);       // 输出数组的地址

    printf("&arr[0] + 1 = %p\n", &arr[0]+1); // 输出数组首个元素+1的地址
    printf("arr + 1 = %p\n", arr+1);         // 输出数组首元素+1的地址
    printf("&arr + 1 = %p\n", &arr+1);       // 输出数组+1的地址
    // 2、使用指针来访问数组
    int arr[10] = {0};
    int *p = arr; // p指向数组arr的首元素
    for (int i = 0; i < 10; i++) {
        *(p + i) = i; // 通过指针访问数组元素
    }
    for (int i = 0; i < 10; i++) {
        printf("%d ", *(p + i)); // 输出数组元素
    }


    // 3、一维数组传参的本质

    void test(int arr[10]) { // 形参 arr[10] 实际上是 int *arr，表示传入的是一个指向整数的指针
        // 不能使用参数部分的数组，来计算数组的元素个数
        int sz2 = sizeof(arr) / sizeof(arr[0]); // 这里的 sizeof(arr)，计算的是指针的大小除以指针的大小，结果是 2
        printf("sz2 = %d\n", sz2);
    }

    int main() {
        int arr[10] = {1,2,3,4,5,6,7,8,9,10};
        int sz1 = sizeof(arr) / sizeof(arr[0]); // 计算的是整个数组的大小除以单个元素的大小，结果是10
        printf("sz1 = %d\n", sz1);
        test(arr); // 传递数组名，实际上传递的是数组首元素的地址
        return 0;
    }
    // 4、冒泡排序法
    void bubbleSort(int arr[], int sz) {
        for (int i = 0; i < sz - 1; i++) {
            for (int j = 0; j < sz - 1 - i; j++) {
                if (arr[j] > arr[j + 1]) {
                    // 交换 arr[j] 和 arr[j + 1]
                    int temp = arr[j];
                    arr[j] = arr[j + 1];
                    arr[j + 1] = temp;
                }
            }
        }
    }

    int main() {
        int arr[10] = {5, 2, 9, 1, 5, 6, 3, 7, 8, 4};
        int sz = sizeof(arr) / sizeof(arr[0]);
        bubbleSort(arr, sz);
        for (int i = 0; i < sz; i++) {
            printf("%d ", arr[i]); // 输出排序后的数组
        }
        return 0;
    }



    // 5、二级指针
    int main() {
        int a = 10;
        int* p = &a;      // p是一级指针，指向a的地址
        int** pp = &p;    // pp是二级指针，指向一级指针p的地址
        int** * ppp = &pp; // ppp是三级指针，指向二级指针pp的地址
        printf("a = %d\n", a);       // 输出a的值
        printf("*p = %d\n", *p);     // 输出一级指针p指向的值，即a的值
        printf("**pp = %d\n", **pp); // 输出二级指针pp指向的值，即一级指针p指向的值，即a的值
        printf("***ppp = %d\n", ***ppp); // 输出三级指针ppp指向的值，即二级指针pp指向的值，即一级指针p指向的值，即a的值

        // 解引用
        *p = 15; // 修改a的值为15
        printf("a = %d\n", a);       // 输出修改后的a的值
        **pp = 18; // 修改a的值为18
        printf("a = %d\n", a);       // 输出修改后的a的值
        ***ppp = 20; // 修改a的值为20
        printf("a = %d\n", a);       // 输出修改后的a的值
        return 0;
    }

    // 6、指针数组
    类比一下，整型数组是存放整形的数组，字符数组是存放字符的数组，那指针数组自然就是存放指针的数组。
    int main() {
        int a = 10, b = 20, c = 30;
        int* arr[3]; // 定义一个指针数组，数组中每个元素都是一个指针
        arr[0] = &a; // 将指针数组的第一个元素指向a的地址
        arr[1] = &b; // 将指针数组的第二个元素指向b的地址
        arr[2] = &c; // 将指针数组的第三个元素指向c的地址

        for (int i = 0; i < 3; i++) {
            printf("Value at arr[%d] = %d\n", i, *arr[i]); // 输出指针数组中每个指针所指向的值
        }

        // 使用指针数组模拟二维数组
        int arr1[] = {1, 2, 3, 4, 5}, arr2[] = {6, 7, 8, 9, 10}, arr3[] = {11, 12, 13, 14, 15};
        int* parr[3] = {arr1, arr2, arr3}; // 定义一个指针数组，存放三个整型数组的首地址
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 5; j++) {
                printf("%d ", parr[i][j]); // 输出二维数组的元素
            }
            printf("\n");
        }

        return 0;
    }

    return 0;  // 返回值 0，表示程序成功结束，用于退出程序
}
