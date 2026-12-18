/*
 * 【题目】输入两个整数，计算并显示它们的最大公约数（GCD）：
 *   Enter two integers: 12 28
 *   Greatest common divisor: 4
 *
 * 【解决的问题 / 核心知识点】
 * 1. 欧几里得算法（辗转相除法）：反复用 m % n 求余数；
 * 2. 迭代更新：r = m % n; m = n; n = r;
 * 3. 当 n 变为 0 时循环结束，此时 m 中存的就是 GCD；
 * 4. 注释中保留了等价的 for(;;) + break 写法做对比。
 */

#include<stdio.h>

int main(){

    int m, n, r;

    printf("Enter two integers: ");
    scanf("%d %d", &m, &n);

    // 辗转相除：直到 n 为 0 停止
    while(n != 0){
        r = m % n;   // 求余数
        m = n;       // 原除数变被除数
        n = r;       // 余数变新除数
    }

    /* 等价写法对比：
    for(; ;){
        if (n == 0){
            break;       
        }else{
            r = m % n;
            m = n;
            n = r;
        }
    }
    */

    printf("Greatest common divisor: %d\n", m);

    return 0;
}