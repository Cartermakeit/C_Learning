/*编写一个程序，对用户输入的产品信息进行格式化。程序会话应类似下面这样： 
 
Enter item number: 583 
Enter unit price: 13.5 
Enter purchase date (mm/dd/yyyy): 10/24/2010 
 
Item     Unit     Purchase 
         Price    Date 
583      $ 13.50  10/24/2010 
 
其中，产品编号和日期项采用左对齐方式，单位价格采用右对齐方式，允许美元金额最大取值为9999.99。*/

 #include<stdio.h>

int main()
{
    float unit_price;
    int mm, dd, yyyy, item_number;

    printf("Enter item number:");
    scanf("%d", &item_number);
    printf("Enter unit price:");
    scanf("%f", &unit_price);
    printf("Enter purchase date (mm/dd/yyyy):");
    scanf("%d/%d/%d", &mm, &dd, &yyyy);

    printf("Item\t\tUnit\t\tPurchase\n");
    printf("\t\tPrice\t\tDate\n");
    printf("%-d\t\t$%7.2f\t%02d/%02d/%-d\n", item_number, unit_price, mm, dd, yyyy);

    return 0;

}