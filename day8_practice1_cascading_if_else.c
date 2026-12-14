/*
 * 【题目】修改 5.2 节的 broker.c 程序，做出以下两种改变：
 * (a) 不再直接输入交易额，改为输入股票数量和每股价格；
 * (b) 增加计算经纪人竞争对手的佣金：
 *     - 少于 2000 股时，佣金为每股 33 美元 + 3 美分；
 *     - 2000 股或更多时，佣金为每股 33 美元 + 2 美分；
 *     并在显示原经纪人佣金的同时，显示竞争对手的佣金。
 *
 * 【解决的问题】
 * 1. 通过“数量 × 每股价格”先算出总交易额；
 * 2. 用级联 if-else 根据总交易额计算原经纪人的阶梯佣金（含最低 39 美元保底）；
 * 3. 用独立的 if-else 根据股数分档计算竞争对手佣金，并分别格式化输出。
 */
#include<stdio.h>

int main(){

    int quantity;
    float single_price, total_price, commission1, commission2;

    printf("Enter quantity of shares: ");
    scanf("%d", &quantity);
    printf("Enter price per share: ");
    scanf("%f", &single_price);

    // 计算总交易额
    total_price = quantity * single_price;

    // 原经纪人佣金：按交易额阶梯计算
    if(total_price < 2500.00f){
        commission1 = 30.00f + total_price * 0.017f;
    }else if(total_price < 6250.00f){
        commission1 = 56.00f + total_price * 0.0066f;
    }else if(total_price < 20000.00f){
        commission1 = 76.00f + total_price * 0.0034f;
    }else if(total_price < 50000.00f){
        commission1 = 100.00f + total_price * 0.0022f;
    }else if(total_price < 500000.00f){
        commission1 = 155.00f + total_price * 0.0011f;
    }else {
        commission1 = 255.00f + total_price * 0.0009f;
    }

    // 最低收费 39 美元
    if(commission1 <= 39.00f){
        commission1 = 39.00f;
    }

    printf("Commission1 = %.2f\n", commission1);

    // 竞争对手佣金：按股数分档计算
    if(quantity < 2000){
        commission2 = quantity * (33.00f + 0.03f);
    }else{
        commission2 = quantity * (33.00f + 0.02f);
    }

    printf("Commission2 = %.2f\n", commission2);

    return 0;


}