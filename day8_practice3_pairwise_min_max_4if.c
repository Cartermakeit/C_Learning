/*
 * 【题目】从用户输入的 4 个整数中找出最大值和最小值。
 * 要求尽可能少用 if 语句（提示：4 条 if 语句就足够了）。
 *
 * 示例：
 *   Enter four integers: 21 43 10 35
 *   Largest: 43
 *   Smallest: 10
 *
 * 【解决的问题 / 算法思路】
 * 采用“两两分组淘汰法”（Pairwise Elimination）：
 * 1. 第 1 条 if：比较前两个数 i1、i2，得出局部最大 max1、局部最小 min1；
 * 2. 第 2 条 if：比较后两个数 i3、i4，得出局部最大 max2、局部最小 min2；
 * 3. 第 3 条 if：让两个局部最大值 PK，直接打印全局最大值；
 * 4. 第 4 条 if：让两个局部最小值 PK，直接打印全局最小值。
 * 总共恰好 4 次比较，避免两两交叉比较，代码更简洁。
 */

#include<stdio.h>

int main(){

    int i1, i2, i3, i4;
    int max1, min1, max2, min2;

    printf("Enter four integers: ");
    scanf("%d %d %d %d", &i1, &i2, &i3, &i4);
    
    if(i1 >= i2){
        max1 = i1;
        min1 = i2;
    }else{
        max1 = i2;
        min1 = i1;
    }

    if(i3 >= i4){
        max2 = i3;
        min2 = i4;
    }else{
        max2 = i4;
        min2 = i3;
    }

    printf("Largest: ");
    if(max1 >= max2){
        printf("%d\n", max1);
    }else{
        printf("%d\n", max2);
    }

    printf("Smallest: ");
    if(min1 <= min2){
        printf("%d\n", min1);
    }else{
        printf("%d\n", min2);
    }

    return 0;
}