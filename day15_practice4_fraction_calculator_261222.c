/*
 * 【题目】输入两个分数和一个运算符（+、-、*、/），输出运算结果。
 * 【关键点】
 * 1. scanf 中 %c 前加空格，跳过可能存在的空白；
 * 2. switch 按运算符分发计算分子、分母；
 * 3. 分数不约分，按题目原样输出。
 */

#include <stdio.h>

int main(void){
    int num1, denom1, num2, denom2, result_num, result_denom;
    char operator;

    printf("Enter two fractions separated by an operator: ");
    // %c 前加空格，兼容带空格和不带空格两种输入
    scanf("%d/%d %c %d/%d", &num1, &denom1, &operator, &num2, &denom2);

    switch(operator){
        case '+':
            result_num = num1 * denom2 + num2 * denom1;
            result_denom = denom1 * denom2;
            break;
        case '-':
            result_num = num1 * denom2 - num2 * denom1;
            result_denom = denom1 * denom2;
            break;
        case '*':
            result_num = num1 * num2;
            result_denom = denom1 * denom2;
            break;
        case '/':
            result_num = num1 * denom2;
            result_denom = denom1 * num2;
            break;
        default:
            printf("Invalid operator\n");
            return 1;
    }

    printf("The result is %d/%d\n", result_num, result_denom);
    return 0;
}