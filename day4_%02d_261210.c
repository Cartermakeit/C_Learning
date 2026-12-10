#include<stdio.h>

int main()
{
    int mm, dd, yyyy;

    printf("Enter a date:");
    scanf("%d/%d/%d", &mm, &dd, &yyyy);

    printf("You entered the date %d%02d%02d\n", yyyy, mm, dd);
    //输入 2/7/2012，输出 20120207
    //%02d 表示强制至少占 2 个字符宽度，如果位数不够 2 位，就在前面自动补数字 0
    //%0pd 表示强制至少占 p 个字符宽度，如果位数不够 p 位，就在前面自动补数字 0

    return 0;
}