/*
 * 【题目】修改第 2 章编程题 8 的贷款余额计算程序：
 * 要求用户输入还贷次数，并显示每次还贷后剩余的贷款金额。
 *
 * 【解决的问题 / 核心知识点】
 * 1. 读入贷款额、年利率、月供和还款次数 n；
 * 2. 用 for 循环重复执行 n 次余额更新；
 * 3. 每月公式：新余额 = 旧余额 - 月供 + 旧余额 * (年利率 / 100 / 12)；
 * 4. 每次更新后用 %.2f 打印剩余贷款金额。
 */

#include<stdio.h>

int main(){

    float amount_of_loan, interest_rate, monthly_payment;
    int n, i;

    printf("Enter amount of loan: ");
    scanf("%f", &amount_of_loan);

    printf("Enter interest rate: ");
    scanf("%f", &interest_rate);

    printf("Enter monthly payment: ");
    scanf("%f", &monthly_payment);

    printf("Enter number of payments: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++){
        amount_of_loan = (amount_of_loan - monthly_payment)
                       + (amount_of_loan * (interest_rate / 100 / 12));

        printf("Balance remaining after payment %d: $%.2f\n", i, amount_of_loan);
    }

    return 0;
}