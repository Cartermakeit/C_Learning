/*
 * 【题目】检查用户输入的数字中是否有重复出现的数字：
 *   Enter a number: 28212
 *   Repeated digit
 *   若输入 9357，则输出 No repeated digit。
 *
 * 【核心知识点】
 * 1. bool digit_seen[10] = {false}; 用下标 0~9 记录每个数字是否出现过；
 * 2. n % 10 取当前个位，n /= 10 去掉个位；
 * 3. 如果 digit_seen[digit] 为真，说明该数字之前出现过，break；
 * 4. 循环结束后 n > 0 表示中途 break（有重复），n == 0 表示正常除完（无重复）。
 */

#include <stdio.h>
#include <stdbool.h>

int main(void)
{
    bool digit_seen[10] = {false};   /* 0~9 是否出现过 */
    int digit;
    long n;

    printf("Enter a number: ");
    scanf("%ld", &n);                /* long 用 %ld 读入 */

    while (n > 0) {
        digit = n % 10;              /* 取当前个位数字 */
        if (digit_seen[digit]) {     /* 以前见过这个数字 */
            break;
        } else {
            digit_seen[digit] = true;/* 标记为已见过 */
        }
        n /= 10;                     /* 去掉个位 */
    }

    if (n > 0) {
        printf("Repeated digit\n");
    } else {
        printf("No repeated digit\n");
    }

    return 0;
}