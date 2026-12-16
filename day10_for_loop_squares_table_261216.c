/*
 * 【题目】改进 6.1 节的 square.c：将 while 循环转换为 for 循环显示平方表。
 *   This program prints a table of squares.
 *   Enter number of entries in table: 5
 *            1         1
 *            2         4
 *            ...
 *
 * 【解决的问题 / 核心知识点】
 * 1. for 循环把“初始化、条件判断、步进更新”集中在一行；
 * 2. 将原来的 i = 1; while(i <= n){ ...; i++; } 等价转换为 for(i = 1; i <= n; i++)；
 * 3. 避免在循环体里忘记写 i++ 导致死循环。
 */

#include<stdio.h>

int main(){

    int i, n;

    printf("This program prints a table of squares.\n");
    printf("Enter number of entries in table: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++){
        printf("%10d%10d\n", i, i * i);
    }

    return 0;
}