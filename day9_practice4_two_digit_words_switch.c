/*
 * 【题目】输入一个两位数，显示该数的英文单词：
 *   Enter a two-digit number: 45
 *   You entered the number forty-five.
 * 提示：拆成两个数字，用两个 switch 分别显示十位和个位；
 *       11~19 需要特殊处理。
 *
 * 【解决的问题 / 核心知识点】
 * 1. 用整数除法 number / 10 取十位、number % 10 取个位；
 * 2. 20~99：第一个 switch 打印 ten-word；第二个 switch 处理个位：
 *    - 个位 0（整十数）只打印 ".\n"，避免多余的 "-"
 *    - 个位 1~9 打印 "-word.\n"
 * 3. 10~19：单独分支，用 switch 打印 ten, eleven...nineteen。
 */

#include<stdio.h>

int main(){

    int number;

    printf("Enter a two-digit number: ");
    scanf("%d", &number);

    printf("You entered the number ");
    if(number >= 20 && number <= 99){
        switch(number / 10){
            case 2: printf("twenty"); break;
            case 3: printf("thirty"); break;
            case 4: printf("forty"); break;
            case 5: printf("fifty"); break;
            case 6: printf("sixty"); break;
            case 7: printf("seventy"); break;
            case 8: printf("eighty"); break;
            case 9: printf("ninety"); break;
        }
        switch(number % 10){
            case 0: printf(".\n"); break;
            case 1: printf("-one.\n"); break;
            case 2: printf("-two.\n"); break;
            case 3: printf("-three.\n"); break;
            case 4: printf("-four.\n"); break;
            case 5: printf("-five.\n"); break;
            case 6: printf("-six.\n"); break;
            case 7: printf("-seven.\n"); break;
            case 8: printf("-eight.\n"); break;
            case 9: printf("-nine.\n"); break;
        }
    }else if(number >= 10 && number <= 19){
        switch(number){
        case 10: printf("ten.\n"); break;
        case 11: printf("eleven.\n"); break;
        case 12: printf("twelve.\n"); break;
        case 13: printf("thirteen.\n"); break;
        case 14: printf("fourteen.\n"); break;
        case 15: printf("fifteen.\n"); break;
        case 16: printf("sixteen.\n"); break;
        case 17: printf("seventeen.\n"); break;
        case 18: printf("eighteen.\n"); break;
        case 19: printf("nineteen.\n"); break;
        }
    }

    return 0;

}