/*
 * 【题目】修改 8.1 节 repdigit.c，显示输入数字中所有重复出现的数字：
 *   Enter a number: 939577
 *   Repeated digit(s): 7 9
 *
 * 【核心知识点】
 * 1. int count[10] = {0}; 统计数字 0~9 各出现多少次；
 * 2. n % 10 取个位，n /= 10 去掉个位，循环统计全部数字；
 * 3. 从 0 到 9 扫描，count[i] > 1 的即为重复数字，天然按升序输出；
 * 4. repeated 标志保证前缀只打印一次，同时区分无重复情况。
 */

#include<stdio.h>

int main(){

    int count[10] = {0};   /* 数字 0~9 的出现次数 */
    int i, digit;
    int repeated = 0;      /* 是否发现重复数字 */
    long n;

    printf("Enter a number: ");
    scanf("%ld", &n);

    /* 逐位统计每个数字出现次数 */
    while(n > 0){
        digit = n % 10;    /* 取个位 */
        count[digit]++;    /* 对应次数加 1 */
        n /= 10;           /* 去掉个位 */
    }

    /* 从 0 到 9 扫描，找出所有重复数字 */
    for(i = 0; i < 10; i++){
        if(count[i] > 1){
            if(!repeated){          /* 只在第一次发现重复时打前缀 */
                printf("Repeated digit(s):");
                repeated = 1;
            }
            printf(" %d", i);
        }
    }

    if(!repeated){
        printf("No repeated digit\n");
    }else{
        printf("\n");
    }

    return 0;
}