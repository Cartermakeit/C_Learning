/*
 * 【题目】显示平方表：
 *   输入一个数 n，输出 n 行，每行包含 1~n 的数及其平方值。
 * 示例：
 *   This program prints a table of squares.
 *   Enter number of entries in table: 5
 *            1         1
 *            2         4
 *            ...
 *
 * 【解决的问题 / 核心知识点】
 * 1. 使用 while 循环重复执行输出；
 * 2. 循环三要素：初始化 i = 1、条件 i <= n、步进 i++；
 * 3. 每轮打印当前 i 和 i * i，并用 %10d 控制列对齐。
 */

#include<stdio.h>

int main(){

    int n, i = 1;

    printf("This program prints a table of squares.\n");
    printf("Enter number of entries in table: ");
    scanf("%d", &n);

    while(i <= n){
        printf("%10d%10d\n", i, i * i);
        i++;
    }

    return 0;

}