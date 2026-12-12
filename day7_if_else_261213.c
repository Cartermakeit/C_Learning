#include<stdio.h>

int main()
{
    float commission, value;

    printf("Enter value of trade: ");
    scanf("%f", &value);

    //核心知识点：级联 if-else 结构
    //只要前面的条件不成立，进入下一个 else if 时，实际上就已经隐含了 >= 前一个条件的上限
    if(value < 2500.00f){
        commission = 30.00f + 0.017f * value;
    }else if(value < 6250.00f){
        commission = 56.00f + 0.0066f * value;
    }else if(value < 20000.00f){
        commission = 76.00f + 0.0034f * value;
    }else if(value < 50000.00f){
        commission = 100.00f + 0.0022f * value;
    }else if(value < 500000.00f){
        commission = 155.00f + 0.0011f * value;
    }else{
        commission = 255.00f + 0.0009f * value;
    }

    if(commission <= 39.00f){
        commission = 39.00f;
    }

    printf("Commission: $%.2f\n", commission);

    return 0;
}