/*
 * 【题目】随机发一手不重复的扑克牌：
 *   Enter number of cards in hand: 5
 *   Your hand: 7c 2s 5d as 2h
 *
 * 【核心知识点】
 * 1. bool in_hand[4][13] 记录每张牌是否已抽到；
 * 2. srand(time(NULL)) 用当前时间做随机种子；
 * 3. rand() % N 得到 0~N-1 的随机下标；
 * 4. 抽到重复牌时不计数，继续重抽。
 */

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <time.h>

#define NUM_SUITS 4
#define NUM_RANKS 13

int main(void)
{
    bool in_hand[NUM_SUITS][NUM_RANKS] = {false};  /* 4 花色 × 13 点数 */
    int num_cards, suit, rank;

    const char suit_code[] = {'c', 'd', 'h', 's'};
    const char rank_code[] = {'2', '3', '4', '5', '6', '7', '8',
                              '9', 't', 'j', 'q', 'k', 'a'};

    srand((unsigned) time(NULL));  /* 随机种子 */

    printf("Enter number of cards in hand: ");
    scanf("%d", &num_cards);

    printf("Your hand:");
    while (num_cards > 0) {
        suit = rand() % NUM_SUITS;  /* 随机花色 0~3 */
        rank = rand() % NUM_RANKS;  /* 随机点数 0~12 */

        if (!in_hand[suit][rank]) { /* 这张牌还没抽过 */
            in_hand[suit][rank] = true;
            num_cards--;
            printf(" %c%c", rank_code[rank], suit_code[suit]);
        }
    }
    printf("\n");

    return 0;
}