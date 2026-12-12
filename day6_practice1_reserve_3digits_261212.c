//编写一个程序，要求用户输入一个三位数，然后按数位的逆序打印出这个数

#include<stdio.h>

int main()
{
    int i, j, k, m;

    printf("Enter a three-digit number: ");
    scanf("%d", &i);

    j = i % 10;//输入数的个位数
    k = (i % 100) / 10;//输入数的十位数
    m = i / 100;//输入数的百位数

    printf("The reversal is: %d%d%d\n", j, k, m);

    return 0;
}