/*
 * 【题目】修改 8.1 节的 interest.c，使利息按月整合（月复利），
 * 但输出格式不变，余额仍按每年一次显示。
 *
 * 【核心知识点】
 * 1. 年利率转月利率：年利率 / 100.0 / 12；
 * 2. 每年内部用 month 循环 12 次，每月对 value[i] 做一次复利；
 * 3. 12 个月滚完后才打印一次该年余额，保持原输出格式；
 * 4. 数组 value[i] 保存每个利率列的当前余额状态。
 */

#include <stdio.h>

#define BALANCE 100.00
#define NUM_RATES ((int)(sizeof(value) / sizeof(value[0])))

int main(void)
{
    int low_rate, i, year, num_year;
    double value[5];

    printf("Enter interest rate: ");
    scanf("%d", &low_rate);

    printf("Enter number of years: ");
    scanf("%d", &num_year);

    printf("\nYears");

    /* 表头 + 初始化每列余额 */
    for (i = 0; i < NUM_RATES; i++) {
        value[i] = BALANCE;
        printf("%6d%%", low_rate + i);
    }
    printf("\n");

    /* 外层按年，内层按利率列，最内层按 12 个月复利 */
    for (year = 1; year <= num_year; year++) {
        printf("%3d   ", year);

        for (i = 0; i < NUM_RATES; i++) {
            for (int month = 1; month <= 12; month++) {
                value[i] += ((low_rate + i) / 12.00 / 100.00) * value[i];
            }
            printf("%7.2f", value[i]);  /* 12 个月滚完才打印该年余额 */
        }
        printf("\n");
    }

    return 0;
}