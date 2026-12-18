/*
 * 【题目】显示单月日历。用户指定该月天数和该月起始日是星期几：
 *   Enter number of days in month: 31
 *   Enter starting day of the week (1=Sun, 7=Sat): 3
 *
 * 【解决的问题 / 核心知识点】
 * 1. 先打印 1 号前的空白格：共 s - 1 格，每格 3 个空格与 %3d 对齐；
 * 2. for 循环遍历 1~n，利用 (s - 1 + i) % 7 == 0 判断是否到周六并换行；
 * 3. 用一个取模公式替代 7 种起始日的硬编码分支，显著简化逻辑；
 * 4. 月末若不落在周六，补输出换行保持格式整洁。
 */

#include<stdio.h>

int main(){

    int n, s, i;

    printf("Enter number of days in month: ");
    scanf("%d", &n);
    printf("Enter starting day of the week (1=Sun, 7=Sat): ");
    scanf("%d", &s);

    printf("\n");

    // 1 号之前的空白格
    for(i = 1; i < s; i++){
        printf("   ");
    }

    // 打印 1~n，并在周六末尾换行
    for(i = 1; i <= n; i++){
        if((s - 1 + i) % 7 == 0){
            printf("%3d\n", i);
        }else{
            printf("%3d", i);
        }
    }

    // 月末未到周六时补换行
    if((s - 1 + n) % 7 != 0){
        printf("\n\n");
    }

    return 0;
}