/*
 * 【题目】显示复利表格：输入起始利率和年数，
 * 输出 100 美元在连续 5 个利率（起始利率 ~ 起始+4）下，每年末的余额。
 *
 * 示例：
 *   Enter interest rate: 6
 *   Enter number of years: 5
 *   Years      6%     7%     8%     9%    10%
 *     1    106.00 107.00 108.00 109.00 110.00
 *
 * 【核心知识点】
 * 1. 用 sizeof(value)/sizeof(value[0]) 自动求数组元素个数；
 * 2. 用 double value[5] 保存每一列利率的当前余额；
 * 3. 外层 for 按年循环，内层 for 按利率列更新并打印；
 * 4. 第 i 列利率是 (low_rate + i)%，更新公式：
 *    value[i] += ((low_rate + i) / 100.00) * value[i];
 */

#include <stdio.h>

#define NUM_RATES ((int)(sizeof(value) / sizeof(value[0])))
#define BALANCE 100.00

int main(void)
{
    int low_rate, num_years, year, i;
    double value[5];

    printf("Enter interest rate: ");
    scanf("%d", &low_rate);
    printf("Enter number of years: ");
    scanf("%d", &num_years);

    printf("\nYears");
    for (i = 0; i < NUM_RATES; i++) {
        printf("%6d%%", low_rate + i);  /* 表头：6% 7% 8% 9% 10% */
        value[i] = BALANCE;             /* 每列初始本金 100 */
    }
    printf("\n");

    for (year = 1; year <= num_years; year++) {
        printf("%3d   ", year);         /* 打印年份 */
        for (i = 0; i < NUM_RATES; i++) {
            /* 注意这里必须用 low_rate + i，对应第 i 列的利率 */
            value[i] += ((low_rate + i) / 100.00) * value[i];
            printf("%7.2f", value[i]);
        }
        printf("\n");
    }

    return 0;
}