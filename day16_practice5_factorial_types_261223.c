/*
 * 【题目】计算正整数阶乘，并观察不同类型能正确存储的最大 n：
 *   Enter a positive integer: 6
 *   Factorial of 6: 720
 *
 * 【核心知识点】
 * 1. 阶乘 result *= i 用 for 循环；
 * 2. 整数类型溢出会变成负数/乱值；
 * 3. 浮点类型能存很大但只有近似精度；
 * 4. 更换类型时 printf/scanf 格式符要跟着换。
 */

#include<stdio.h>

int main(void){

    int n, result = 1, i;

    printf("Enter a positive integer: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++){
        result *= i;
    }

    printf("Factorial of %d: %d\n", n, result);

    return 0;
}