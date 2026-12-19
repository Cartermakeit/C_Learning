/*
 * 【题目】用公式 1 + 1/1! + 1/2! + ... + 1/n! 计算 e 的近似值，
 * n 由用户输入。
 *
 * 【解决的问题 / 核心知识点】
 * 1. 用递推关系：1/i! = 1/(i-1)! / i，避免每次重新计算阶乘；
 * 2. term 初值为 1.0，每轮 term /= i；
 * 3. 用 double 防止阶乘溢出并保证精度；
 * 4. 累加到 e 中并输出。
 */

 #include<stdio.h>

 int main(){

    int n, i;
    double e = 1.00, term = 1.00;

    printf("Enter a number: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++){
        term /= i;
        e += term;
    }

    printf("e = %f\n", e);

    return 0;
 }