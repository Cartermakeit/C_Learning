#include<stdio.h>

int main()
{
    int num1, denom1, num2, denom2, result_num, result_denom;

    printf("Enter first fraction:");
    scanf("%d/%d", &num1, &denom1);// %d/%d 表示分数，两个%d分别表示分子和分母
    printf("Enter second fraction:");
    scanf("%d/%d", &num2, &denom2);

    result_num = num1 * denom2 + num2 * denom1;
    result_denom = denom1 * denom2;

    printf("The sum is %d/%d\n", result_num, result_denom);

    return 0;
}