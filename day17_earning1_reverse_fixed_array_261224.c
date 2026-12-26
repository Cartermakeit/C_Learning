/*
 * 【题目】读入 10 个整数，按相反顺序输出：
 *   Enter 10 numbers: 34 82 49 102 7 94 23 11 50 31
 *   In reverse order: 31 50 11 23 94 7 102 49 82 34
 *
 * 【核心知识点】
 * 1. #define N 10 定义数组长度宏；
 * 2. 用 for 循环正序输入，再用倒序下标输出，不需要真的交换数组元素；
 * 3. 宏 N 同时控制数组大小、输入提示和两个循环，改一处即可全局生效。
 */

#include <stdio.h>

#define N 10   /* 数组长度及数字个数 */

int main(void)
{
    int a[N], i;

    printf("Enter %d numbers: ", N);
    for (i = 0; i < N; i++) {
        scanf("%d", &a[i]);       /* 依次存入 a[0] ~ a[N-1] */
    }

    printf("In reverse order:");
    for (i = N - 1; i >= 0; i--) {
        printf(" %d", a[i]);      /* 从最后一个元素倒着打印 */
    }
    printf("\n");

    return 0;
}