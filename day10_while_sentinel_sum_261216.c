/*
 * 【题目】对用户输入的一串整数求和，输入 0 时终止：
 *   This program sums a series of integers.
 *   Enter integers (0 to terminate): 8 23 71 5 0
 *   The sum is: 107
 *
 * 【解决的问题 / 核心知识点】
 * 1. 哨兵控制循环（Sentinel-Controlled Loop）：用 0 作为结束标记；
 * 2. 循环前预读一次 scanf，供 while 条件判断；
 * 3. 每次循环先累加 sum += n，再读入下一个 n 更新循环变量；
 * 4. 累加器 sum 必须在循环前初始化为 0。
 */

#include<stdio.h>

int main(){

    int n, sum = 0;

    printf("This program sums a series of integers.\n");
    printf("Enter integers (0 to terminate): ");
    scanf("%d", &n);

    while(n != 0){
        sum += n;
        scanf("%d", &n);
    }

    printf("The sum is: %d\n", sum);

    return 0;
}