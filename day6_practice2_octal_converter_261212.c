//编写一个程序，读入用户输入的整数并按八进制（基数为 8）显示出来。
//输出应为 5 位数，即便不需要这么多数位也要如此。

#include<stdio.h>

int main()
{
    int d, i1, i2, i3, i4, i5;

    printf("Enter a number between 0 and 32767: ");
    scanf("%d", &d);

    i1 = d % 8;//八进制个位数
    i2 = (d / 8) % 8;//十位数
    i3 = (d / 8 / 8) % 8;//百位数
    i4 = (d / 8 / 8 / 8) % 8;//千位数
    i5 = (d / 8 / 8 / 8 / 8) % 8;//万位数

    printf("In octal, your number is: %05d\n", i1 + i2 * 10 + i3 * 100 + i4 * 1000 + i5 * 10000);
    //或者 printf("In octal, your number is: %05o\n", d);
    //%o 表示八进制数，%05o 表示5位的八进制数

    return 0;
}