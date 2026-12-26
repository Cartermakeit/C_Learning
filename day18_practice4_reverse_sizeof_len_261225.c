/*
 * 【题目】修改 8.1 节的 reverse.c，利用表达式
 * (int)(sizeof(a) / sizeof(a[0])) 计算数组长度。
 *
 * 【核心知识点】
 * 1. sizeof(a) 是数组总字节数，sizeof(a[0]) 是单个元素字节数；
 * 2. 相除得到元素个数，强转 int 避免有符号/无符号比较警告；
 * 3. 必须用 a[0]，不能写 a[10]（越界）；
 * 4. 数组声明仍需常量大小，声明后再用 sizeof 求长度给循环使用。
 */

#include <stdio.h>

int main(void)
{
    int a[10], i;
    int n = (int)(sizeof(a) / sizeof(a[0]));  /* 正确：a[0] */

    printf("Enter %d numbers: ", n);

    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("In reverse order:");
    for (i = n - 1; i >= 0; i--) {
        printf(" %d", a[i]);
    }
    printf("\n");

    return 0;
}