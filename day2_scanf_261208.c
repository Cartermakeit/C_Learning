#include<stdio.h>

int main()
{
    int length,width,height,volume,weight;
    float per_price,total_price;

    printf("Enter length of box:");
    scanf("%d",&length);//读入一个 int 型值,存储进入length变量
    printf("Enter width of box:");
    scanf("%d",&width);//读入一个 int 型值，存储进入width变量
    printf("Enter height of box:");
    scanf("%d",&height);//读入一个 int 型值，存储进入height变量
    printf("Enter per price:");
    scanf("%f",&per_price);//读入一个 float 型值，存储进入per_price变量

    volume = height*width*length;
    weight=(volume+165)/166;
    total_price = weight*per_price;

    printf("Volume = %d\n",volume);
    printf("Weight = %d\n",weight);
    printf("Total Price = %.2f\n",total_price);
    
    return 0;
}