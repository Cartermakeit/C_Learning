/*
 * 【题目】计算 Scrabble 单词分值：
 *   1: AEILNORSTU, 2: DG, 3: BCMP, 4: FHVWY, 5: K, 8: JX, 10: QZ
 *   允许大小写混合，使用 toupper 统一转大写。
 */

#include <stdio.h>
#include <ctype.h>

int main(void){
    char c;
    int sum = 0;

    printf("Enter a word: ");

    // 逐字符读取直到回车
    while((c = getchar()) != '\n'){
        c = toupper(c);  // 小写统一转大写

        switch(c){
            case 'D': case 'G':
                sum += 2; break;
            case 'B': case 'C': case 'M': case 'P':
                sum += 3; break;
            case 'F': case 'H': case 'V': case 'W': case 'Y':
                sum += 4; break;
            case 'K':
                sum += 5; break;
            case 'J': case 'X':
                sum += 8; break;
            case 'Q': case 'Z':
                sum += 10; break;
            default:
                sum += 1; break;  // 其余字母（1分）及其他字符按1分处理
        }
    }

    printf("Scrabble value: %d\n", sum);
    return 0;
}