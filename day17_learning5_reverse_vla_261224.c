/*
 * 【题目】用户输入 n，再输入 n 个整数，按相反顺序输出（C99 变长数组版）：
 *   How many numbers do you want to reverse? 10
 *   Enter 10 numbers: 34 82 49 102 7 94 23 11 50 31
 *   In reverse order: 31 50 11 23 94 7 102 49 82 34
 *
 * 【核心知识点】
 * 1. C99 变长数组（VLA）：int a[n]; 数组长度由运行时变量 n 决定；
 * 2. 先读 n，再读入 n 个数到 a[0] ~ a[n-1]；
 * 3. 倒序 for 循环从 n-1 到 0 输出；
 * 4. 变长数组必须保证 n > 0。
 */

#include <stdio.h>

int main(void)
{
    int n, i;

    printf("How many numbers do you want to reverse? ");
    scanf("%d", &n);

    if (n <= 0) {           /* 防御：变长数组长度必须为正 */
        return 0;
    }

    int a[n];               /* C99 VLA，长度由 n 决定 */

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