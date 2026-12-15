/*
 * 【题目】利用 switch 语句把数字成绩转换为字母等级：
 *   A: 90~100, B: 80~89, C: 70~79, D: 60~69, F: 0~59；
 *   高于 100 或低于 0 显示错误消息。
 *
 * 【解决的问题 / 核心知识点】
 * 1. 用 && 校验输入是否在 0~100 合法范围内，非法输入直接走 else 报错；
 * 2. 用整数除法 grade / 10 提取十位数字，把连续区间转化为离散的 switch 等值判断；
 * 3. 利用 case 穿透合并同级（case 10: case 9: -> A）；
 * 4. 合法范围内，default 安全兜底 0~59 分的 F。
 */

#include<stdio.h>

int main(){

    int grade;

    printf("Enter numerical grade: ");
    scanf("%d", &grade);

    if(grade <= 100 && grade >= 0){
        printf("Letter grade: ");
        switch(grade / 10){
            case 10: case 9:
            printf("A\n");
            break;
            case 8:
            printf("B\n");
            break;
            case 7:
            printf("C\n");
            break;
            case 6:
            printf("D\n");
            break;
            default:
            printf("F\n");
            break;
        }
    }else{
        printf("ERROR\n");
    }    

    return 0;
}