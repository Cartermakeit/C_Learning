/*
 * 【题目】连续输入多个数，判断每个数是否有重复数字；
 * 输入的数 <= 0 时程序终止。
 *
 * 【核心知识点】
 * 1. 外层 for(;;) 反复读入 n，n <= 0 时 break；
 * 2. bool digit_seen[10] 记录当前数中 0~9 是否出现过；
 * 3. 每轮结束后重置 digit_seen，防止状态污染下一轮；
 * 4. 内层 while(n > 0) 用 n % 10 取个位、n /= 10 去个位；
 * 5. 循环后 n > 0 说明中途 break（有重复），n == 0 说明无重复。
 */

#include <stdio.h>
#include <stdbool.h>

int main(void)
{
    bool digit_seen[10] = {false};   /* 用 bool，别混 int */
    int i, digit;
    long long n;

    for (;;) {
        printf("Enter a number: ");
        scanf("%lld", &n);

        if (n <= 0) {
            break;                    /* 输入 <= 0 终止 */
        }

        while (n > 0) {
            digit = n % 10;
            if (digit_seen[digit]) {
                break;                /* 发现重复 */
            } else {
                digit_seen[digit] = true;
            }
            n /= 10;
        }

        if (n > 0) {
            printf("Repeated digit\n");
        } else {
            printf("No repeated digit\n");
        }

        /* 重置，准备下一个数 */
        for (i = 0; i < 10; i++) {
            digit_seen[i] = false;
        }
    }

    return 0;
}