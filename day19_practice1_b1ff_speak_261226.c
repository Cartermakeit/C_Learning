/*
 * 【题目】B1FF-speak 转换：
 *   Enter message: Hey dude, C is ruly interesting.
 *   转成大写，并把 A/B/E/I/O/S 替换为 4/8/3/1/0/5，
 *   最后加 10 个感叹号。
 *
 * 【核心知识点】
 * 1. getchar() 逐字符读入数组，i 记录字符总数；
 * 2. 有效下标是 0 ~ i-1，所以循环条件必须是 j < i；
 * 3. toupper() 转大写，需要 <ctype.h>；
 * 4. 替换字符用赋值 =，不是比较 ==。
 */

#include <stdio.h>
#include <ctype.h>

#define LENGTH 100

int main(void)
{
    char message[LENGTH];
    char c;
    int i = 0, j;

    printf("Enter message: ");
    while ((c = getchar()) != '\n' && i < LENGTH - 1) {
        message[i++] = c;
    }

    for (j = 0; j < i; j++) {
        message[j] = toupper(message[j]);

        if (message[j] == 'A') {
            message[j] = '4';       /* 赋值，不是 == */
        } else if (message[j] == 'B') {
            message[j] = '8';
        } else if (message[j] == 'E') {
            message[j] = '3';
        } else if (message[j] == 'I') {
            message[j] = '1';
        } else if (message[j] == 'O') {
            message[j] = '0';
        } else if (message[j] == 'S') {
            message[j] = '5';
        }
    }

    printf("In B1FF-speak: ");
    for (j = 0; j < i; j++) {
        putchar(message[j]);
    }
    printf("!!!!!!!!!!\n");

    return 0;
}