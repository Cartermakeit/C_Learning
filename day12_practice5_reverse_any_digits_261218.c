/*
 * 【题目】设计一个更具一般性的程序，显示任意位数的逆序数：
 *   Enter a number: 12345
 *   The reversal is: 54321
 *
 * 【解决的问题 / 核心知识点】
 * 1. 用 do-while 循环反复除以 10，直到 n 变为 0；
 * 2. 每轮用 n % 10 取出当前个位；
 * 3. 用 reversed = reversed * 10 + n % 10 把数字倒着攒起来；
 * 4. 用 n /= 10 去掉已处理的个位。
 */

#include<stdio.h>

int main(){

    int number, reversal = 0;

    printf("Enter a number: ");
    scanf("%d", &number);

    do{
        reversal = reversal * 10 + number % 10;
        number /= 10;
    }while(number != 0);
    printf("The reversal number is: %d\n", reversal);

    return 0;
}