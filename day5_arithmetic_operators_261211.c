#include<stdio.h>

int main()
{
    
    int d;
    int i1, i2, i3, i4, i5;
    int j1, j2, j3, j4, j5;
    int sum1, sum2, check_digit;

    printf("Enter the first (single) digit:");
    scanf("%1d", &d);
    printf("Enter first group of five digits:");
    scanf("%1d%1d%1d%1d%1d", &i1, &i2, &i3, &i4, &i5);
    printf("Enter second group of five digits:");
    scanf("%1d%1d%1d%1d%1d", &j1, &j2, &j3, &j4, &j5);

    sum1 = d + i2 + i4 + j1 + j3 + j5;
    sum2 = i1 + i3 + i5 + j2 +j4;
    check_digit = 9 - ( sum1 * 3 + sum2 - 1 ) % 10;//%是取余，13%4=1，-5%3=-2

    printf("Check digit:%d\n", check_digit);

    return 0;
}
