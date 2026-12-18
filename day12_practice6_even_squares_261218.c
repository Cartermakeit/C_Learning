/*
 * 【题目】输入一个数 n，显示 1~n 范围内的所有偶数平方值：
 *   Enter a number: 100
 *   4
 *   16
 *   36
 *   64
 *   100
 *
 * 【解决的问题 / 核心知识点】
 * 1. 偶数平方序列：2^2, 4^2, 6^2...
 * 2. i 从 2 开始，每次 i += 2，只遍历偶数；
 * 3. for 条件 i * i <= n，确保输出的平方不超过 n；
 * 4. 循环体直接打印 i * i，无需额外变量保存平方值；
 * 5. 注释中保留了等价的 while 写法作对比。
 */

#include<stdio.h>

int main(){

    int n, i = 2;

    printf("Enter a number: ");
    scanf("%d", &n);

    /*
    while(i * i <= n){
        printf("%d\n", i * i);
        i += 2;
    }
    */

    for(; i * i <= n; i += 2){
        printf("%d\n", i * i);
    }

    return 0;
}