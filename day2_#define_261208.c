#include<stdio.h>

#define FREEZING_PT 32.0f//宏定义FREEZING_PT为32.0f
#define SCALE_FACTOR (5.0f/9.0f)//宏定义SCALE_FACTOR为(5.0f/9.0f)
//#define 是预处理指令,当对程序进行编译时，预处理器会把每一个宏替换为其表示的值
int main()
{
    float fahrenheit, celsius;

    printf("Enter Fahrenheit temperature:");
    scanf("%f",&fahrenheit);

    celsius = (fahrenheit - FREEZING_PT)*SCALE_FACTOR;//把华氏温度转换为相应的摄氏温度
    //celsius = (fahrenheit – 32.0f) * (5.0f / 9.0f); 

    printf("Celsius temperature = %.1f\n",celsius);

    return 0;
}