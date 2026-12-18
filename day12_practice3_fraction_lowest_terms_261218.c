/*
 * 【题目】输入一个分数，将其约分为最简分式：
 *   Enter a fraction: 6/12
 *   In lowest terms: 1/2
 *
 * 【解决的问题 / 核心知识点】
 * 1. 用 scanf("%d/%d") 读取分子和分母；
 * 2. 备份原始分子分母（m1, n1），防止辗转相除破坏原值；
 * 3. 用欧几里得算法 while(n != 0) 求最大公约数，结束时 m 即为 GCD；
 * 4. 分子、分母同时除以 GCD，输出最简分式。
 */

#include<stdio.h>

int main(){

    int m ,n, r;
    int m1 , n1;

    printf("Enter a fraction: ");
    scanf("%d/%d", &m, &n);

    m1 = m;
    n1 = n;

    while(n != 0){
        r = m % n;
        m = n;
        n = r;
    }

    printf("In lowest terms: %d/%d\n", m1 / m, n1 / m);

    return 0;
}