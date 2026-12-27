/*
 * 【题目】读取一个 5×5 整数数组，输出每行的和与每列的和：
 *   Enter row 1: 8 3 9 0 10
 *   ...
 *   Row totals: 30 27 40 36 28
 *   Column totals: 34 37 37 32 21
 *
 * 【核心知识点】
 * 1. 二维数组 int number[N][N]，number[i][j] 表示第 i 行第 j 列；
 * 2. 嵌套循环：外层枚举行，内层枚举列；
 * 3. 边读入边累加 row[i]（行和）与 col[j]（列和）；
 * 4. 行和、列和数组初始化为 0，防止垃圾值；
 * 5. 用 %d 读入整数，数组必须是 int。
 */

#include <stdio.h>

#define N 5

int main(void)
{
    int number[N][N];          /* 5×5 矩阵 */
    int i, j;
    int row[N] = {0};          /* 每行和 */
    int col[N] = {0};          /* 每列和 */

    for (i = 0; i < N; i++) {
        printf("Enter row %d: ", i + 1);
        for (j = 0; j < N; j++) {
            scanf("%d", &number[i][j]);
            row[i] += number[i][j];   /* 累加到当前行和 */
            col[j] += number[i][j];   /* 累加到当前列和 */
        }
    }

    printf("\n");

    printf("Row totals:");
    for (i = 0; i < N; i++) {
        printf(" %d", row[i]);
    }
    printf("\n");

    printf("Column totals:");
    for (j = 0; j < N; j++) {
        printf(" %d", col[j]);
    }
    printf("\n");

    return 0;
}