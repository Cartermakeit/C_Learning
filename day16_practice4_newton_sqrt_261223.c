/*
 * 【题目】用牛顿法求正浮点数的平方根：
 *   Enter a positive number: 3
 *   Square root: 1.73205
 * 迭代公式：nextY = (y + x / y) / 2
 * 终止条件：fabs(nextY - y) < 0.00001 * y
 *
 * 【核心知识点】
 * 1. 使用 double 提高精度，scanf 用 %lf；
 * 2. fabs() 求 double 绝对值，需要 <math.h>；
 * 3. 先算新猜测值，再判断是否足够接近；
 * 4. 用 do { ... } while(1) + break 实现“先算后判”。
 */

#include<stdio.h>
#include<math.h>

int main(void){

    double x, y = 1.0, nextY;

    printf("Enter a positive number: ");
    scanf("%lf", &x);

    do{
        nextY = (y + x / y) / 2.0;           // 牛顿迭代

        if(fabs(y - nextY) < 0.00001 * y){   // 新旧值足够接近
            y = nextY;                       // 取更接近的新值
            break;
        }else{
            y = nextY;
        }
    }while(1);

    printf("Square root: %f\n", y);

    return 0;
}