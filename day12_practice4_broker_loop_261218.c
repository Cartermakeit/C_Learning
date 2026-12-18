/*
 * 【题目】在 5.2 节 broker.c 中添加循环，计算多笔交易的佣金，输入 0 终止。
 *
 * 示例：
 *   Enter value of trade: 30000
 *   Commission: $166.00
 *
 *   Enter value of trade: 20000
 *   Commission: $144.00
 *
 *   Enter value of trade: 0
 *
 * 【解决的问题 / 核心知识点】
 * 1. 哨兵控制循环：循环前预读一次交易额，while(value != 0) 控制继续；
 * 2. 循环体末尾再读下一次交易额，直到输入 0 退出；
 * 3. 复用第 5 章级联 if-else 阶梯费率，并应用 39 美元最低佣金；
 * 4. 注释保留等价的 for(;;) + break 版本作对比。
 */

#include<stdio.h>

int main(){

    float value, commission;

    printf("Enter value of trade: ");
    scanf("%f", &value);

    while(value != 0){
        if(value < 2500.00f){
            commission = 30.00f + value * 0.017f;
        }else if(value < 6250.00f){
            commission = 56.00f + value * 0.0066f;
        }else if(value < 20000.00f){
            commission = 76.00f + value * 0.0034f;
        }else if(value < 50000.00f){
            commission = 100.00f + value * 0.0022f;
        }else if(value < 500000.00f){
            commission = 155.00f + value * 0.0011f;
        }else{
            commission = 255.00f + value * 0.0009f;
        }

        if(commission <= 39.00f){
            commission = 39.00f;
        }

        printf("Commission: $%.2f\n\n", commission);

        printf("Enter value of trade: ");
        scanf("%f", &value);
    }

    /*
    for(; ;){
        printf("Enter value of trade: ");
        scanf("%f", &value);
        if(value == 0.00f){
            break;
        }else if(value < 2500.00f){
            commission = 30.00f + value * 0.017f;
        }else if(value < 6250.00f){
            commission = 56.00f + value * 0.0066f;
        }else if(value < 20000.00f){
            commission = 76.00f + value * 0.0034f;
        }else if(value < 50000.00f){
            commission = 100.00f + value * 0.0022f;
        }else if(value < 500000.00f){
            commission = 155.00f + value * 0.0011f;
        }else{
            commission = 255.00f + value * 0.0009f;
        }

        if(commission <= 39.00f){
            commission = 39.00f;
        }

        printf("Commission: $%.2f\n\n", commission);
    }
    */

    return 0;
}