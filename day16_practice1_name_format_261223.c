/*
 * 【题目】输入英文名和姓，输出 "姓, 名首字母."：
 *   Enter a first and last name: Lloyd Fosdick
 *   Fosdick, L.
 * 输入可能包含名之前、名和姓之间、姓氏之后的空格。
 *
 * 【核心知识点】
 * 1. getchar() 逐字符读取；
 * 2. 用状态变量 fname 区分“读名阶段”和“读姓阶段”；
 * 3. 只在名阶段保存第一个非空格字符作为首字母；
 * 4. 姓阶段遇到非空格字符直接输出。
 */

#include<stdio.h>

int main(void){
    char c, name = ' ';
    int fname = 0;   // 0=还在读名，1=已经进入姓阶段

    printf("Enter a first and last name: ");
    while((c = getchar()) != '\n'){
        if(c != ' ' && fname == 0 && name == ' '){
            // 名阶段：只保存第一个非空格字符
            name = c;
        }else if(c == ' ' && fname == 0 && name != ' '){
            // 已经拿到名首字母后遇到空格，说明名结束，进入姓阶段
            fname = 1;
        }else if(c != ' ' && fname == 1){
            // 姓阶段：直接输出姓的字符
            printf("%c", c);
        }
        // 名之前的空格、姓氏之后的空格都会被忽略
    }

    printf(", %c.\n", name);  // 注意最后有一个点

    return 0;
}