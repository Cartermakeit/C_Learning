/*
 * 【题目】统计句子中元音字母（a,e,i,o,u）的个数，忽略大小写。
 * 【关键点】
 * 1. getchar 逐字符读到 '\n'；
 * 2. toupper 统一转大写后用 switch 统计。
 */

#include <stdio.h>
#include <ctype.h>

int main(void){
    int n = 0;
    char letter;

    printf("Enter a sentence: ");
    while((letter = getchar()) != '\n'){
        letter = toupper(letter);

        switch(letter){
            case 'A': case 'E': case 'I': case 'O': case 'U':
                n++;
                break;
        }
    }

    printf("Your sentence contains %d vowels.\n", n);
    return 0;
}