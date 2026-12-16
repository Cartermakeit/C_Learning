/*
 * 【题目】改进平方表程序（square3.c）：
 * 利用“连续奇数之和等于平方数”的性质计算平方表，避免每次做乘法。
 *
 * 示例：
 *   This program prints a table of squares.
 *   Enter number of entries in table: 5
 *            1         1
 *            2         4
 *            3         9
 *            4        16
 *            5        25
 *
 * 【解决的问题 / 核心知识点】
 * 1. 数学性质：1 + 3 + 5 + ... + (2i - 1) = i^2；
 * 2. 维护三个状态：i（当前数）、odd（下一个奇数）、square（当前平方值）；
 * 3. 执行顺序：先判断 i <= n → 执行循环体 → 最后执行 for 头部的 odd += 2；
 * 4. 展示 for 循环头部的初始化、条件、更新位置都可以放任意表达式。
 */

#include<stdio.h>

int main(){

    int i, n, odd, square;

    printf("This program prints a table of squares.\n");
    printf("Enter number of entries in table: ");
    scanf("%d", &n);

    i = 1;
    odd = 3;
     // square 初始为 1^2；循环条件 i <= n；每轮循环体结束后再执行 odd += 2
    for(square = 1; i <= n; odd +=2){
        printf("%10d%10d\n", i, square);
        i++;
        square += odd;
    }

    return 0;

}