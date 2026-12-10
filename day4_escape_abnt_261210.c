#include<stdio.h>
#define DISCOUNT 0.85

int main()
{
    int qty;
    float price, total;
    
    printf("\a");//会产生一声鸣响，\a是警报（响铃）符

    printf("Enter unit price:");
    scanf("%f",&price);
    printf("Enter quantity:");
    scanf("%d",&qty);

    total = price * qty * DISCOUNT;

    printf("*** RECEIPT ***\n");
    printf("Item\t        Price\t    Qty\t    Total\n");//\t 会把光标移动到下一个制表符的位置，\t是水平制表符
    printf("\"Toolbox\"\t%.2f\t%5d\t    $%10.2f\n",price,qty,total);//\"表示字符"
    printf("-----------------------------------\n");
    printf("Path: C:\\Desktop\\\n");//为了显示单独一个字符\，需要在字符串中放置两个字符\（\\）

    printf("Status: Processing......");
    printf("\b\b\bDone!\n"); //\b 会使光标从当前位置回退一个位置
    //输出Status: Processing...Done!
    
    return 0;
}