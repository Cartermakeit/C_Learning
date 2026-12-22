/*
 * 【题目】将字母格式的电话号码翻译成数值格式：
 *   Enter phone number: CALLATT
 *   2255288
 *   非字母字符（数字、标点）保持原样：
 *   Enter phone number: 1-800-COL-LECT
 *   1-800-265-5328
 *
 * 【解决的问题 / 核心知识点】
 * 1. 用 while ((ch = getchar()) != '\n') 逐字符读取，读到回车结束；
 * 2. 用 switch 的 case 穿透把映射同一数字的字母归为一组（如 A/B/C → 2）；
 * 3. putchar 输出字符；default 分支让非字母字符原样输出；
 * 4. getchar 返回 int，这里用 char 接收在普通输入下可行。
 */

#include<stdio.h>

int main(){

    char ch;

    printf("Enter phone number: ");

    // 逐字符读取，直到读到回车符 '\n' 为止
    // 注意括号：先把 getchar() 的结果赋给 ch，再用 ch 和 '\n' 比较
    while((ch = getchar()) != '\n'){
        switch(ch){
            // 2=ABC
            case 'A': case 'B': case 'C':
                putchar('2'); break;

            // 3=DEF
            case 'D': case 'E': case 'F':
                putchar('3'); break;

            // 4=GHI
            case 'G': case 'H': case 'I':
                putchar('4'); break;

            // 5=JKL
            case 'J': case 'K': case 'L':
                putchar('5'); break;

            // 6=MNO
            case 'M': case 'N': case 'O':
                putchar('6'); break;

            // 7=PQRS
            case 'P': case 'Q': case 'R': case 'S':
                putchar('7'); break;

            // 8=TUV
            case 'T': case 'U': case 'V':
                putchar('8'); break;

            // 9=WXYZ
            case 'W': case 'X': case 'Y': case 'Z':
                putchar('9'); break;

            // 非字母字符（数字、'-' 等）原样输出
            default:
                putchar(ch); break;
        }
    }

    // 输出结束后补一个换行
    printf("\n");

    return 0;
}