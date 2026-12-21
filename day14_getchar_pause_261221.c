/*
 * 【题目】修改 6.3 节 square2.c：每 24 次平方运算后暂停，
 * 显示 "Press Enter to continue..."，并用 getchar() 等待回车继续。
 *
 * 【解决的问题 / 核心知识点】
 * 1. scanf 读入 n 后残留一个回车 '\n'，先用 getchar() 清掉；
 * 2. 用 i % 24 == 0 判断每满 24 次；
 * 3. 暂停时输出提示，再用 getchar() 阻塞等待用户按回车。
 */

#include <stdio.h>

int main(void)
{
    int i, n;

    printf("This program prints a table of squares.\n");
    printf("Enter number of entries in table: ");
    scanf("%d", &n);
    getchar();  // 吃掉 scanf 残留的回车符

    for (i = 1; i <= n; i++) {
        printf("%10d%10d\n", i, i * i);

        if (i % 24 == 0) {
            printf("Press Enter to continue...");
            getchar();  // 等待用户按回车
        }
    }

    return 0;
}