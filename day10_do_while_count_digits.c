/*
 * 【题目】计算用户输入的非负整数的位数：
 *   Enter a nonnegative integer: 60
 *   The number has 2 digit(s).
 *
 * 【解决的问题 / 核心知识点】
 * 1. 反复除以 10，直到结果变为 0，除法次数即为位数；
 * 2. 使用 do-while 循环：因为每个整数（包括 0）都至少有一位数字，循环体必须至少执行一次；
 * 3. 若用 while(n > 0)，输入 0 时会一次都不执行，导致位数误判为 0。
 */

#include<stdio.h>

int main(){

    int n, digits = 0;

    printf("Enter a nonnegative integer: ");
    scanf("%d", &n);

    do{
        n /= 10;
        digits++;
    }while(n > 0);

    printf("The number has %d digit(s).\n", digits);

    return 0;
}