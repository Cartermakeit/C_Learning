/*
 * 【题目】显示 sizeof(int/short/long/float/double/long double) 的值。
 * 注意：sizeof 返回 size_t 类型，printf 用 %zu 最标准。
 */

#include <stdio.h>

int main(void){
    printf("Size of int is: %zu\n", sizeof(int));
    printf("Size of short is: %zu\n", sizeof(short));
    printf("Size of long is: %zu\n", sizeof(long));
    printf("Size of float is: %zu\n", sizeof(float));
    printf("Size of double is: %zu\n", sizeof(double));
    printf("Size of long double is: %zu\n", sizeof(long double));

    return 0;
}