/*
 * 【题目】修改 8.1 节 repdigit.c，打印每个数字在数中出现的次数：
 *   Enter a number: 41271092
 *   Digit:         0  1  2  3  4  5  6  7  8  9
 *   Occurrences:   1  2  2  0  1  0  0  1  0  1
 *
 * 【核心知识点】
 * 1. int count[10] = {0}; 统计 0~9 每个数字出现次数；
 * 2. do-while 保证输入 0 也至少统计一次；
 * 3. 用 %3d 对齐输出，与教材示例保持一致；
 * 4. n % 10 取个位，count[digit]++ 计数，n /= 10 去个位。
 */

#include <stdio.h>

int main(void)
{
    int count[10] = {0};
    long long n;          /* 防溢出，最多支持 19 位 */
    int i, digit;

    printf("Enter a number: ");
    scanf("%lld", &n);    /* long long 用 %lld */

    /* 用 do-while 保证 0 也能被统计 */
    do {
        digit = n % 10;
        count[digit]++;
        n /= 10;
    } while (n > 0);

    printf("Digit:      ");
    for (i = 0; i < 10; i++) {
        printf("%3d", i);       /* 每个数字占 3 格 */
    }
    printf("\n");

    printf("Occurrences:");
    for (i = 0; i < 10; i++) {
        printf("%3d", count[i]);/* 每个次数占 3 格，与上面对齐 */
    }
    printf("\n");

    return 0;
}