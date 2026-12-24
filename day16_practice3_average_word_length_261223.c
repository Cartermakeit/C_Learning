/*
 * 【题目】统计句子的平均单词长度：
 *   Enter a sentence: It was deja vu all over again.
 *   Average word length: 3.4
 * 标点算入其前面单词；保留一位小数。
 *
 * 【核心知识点】
 * 1. 单词数 = 空格数 + 1；
 * 2. 非空格字符都算入字符总数（包括标点）；
 * 3. 用 float 做除法，避免整数除法截断。
 */

#include<stdio.h>

int main(void){

    char c;
    float words = 1, allchar = 0;

    printf("Enter a sentence: ");
    while((c = getchar()) != '\n'){
        if(c != ' '){
            allchar++;       // 字母、标点都算字符
        }else if(c == ' '){
            words++;         // 每个空格分隔出一个新单词
        }
    }

    printf("Average word length: %.1f\n", allchar / words);

    return 0;
}