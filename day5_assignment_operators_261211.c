#include<stdio.h>

int main()
{
    int i, j, k;

    i = 7, j = 8;
    i *= j + 1;
    printf("%d %d\n", i, j);//输出 63 8
    //i = i * (j + 1)

    i = j = k = 1;
    i += j += k;
    printf("%d %d %d\n", i, j, k);//输出 3 2 1
    //i += (j += k), i = i + (j = j + k) 

    i = 1, j = 2, k = 3;
    i -= j -= k;
    printf("%d %d %d\n", i, j, k);//输出 2 -1 3
    //i -= (j -= k), i = i - (j = j - k)

    i = 2, j = 1, k = 0;
    i *= j *= k;
    printf("%d %d %d\n", i, j, k);//输出 0 0 0
    //i *= (j *= k), i = i * (j = j * k)

    i = 6;
    j = i += i;
    printf("%d %d\n", i, j);//输出 12 12 
    //j = (i += i), j = (i = i + i)

    i = 5;
    j = (i -= 2) + 1;
    printf("%d %d\n", i, j);//输出 3 4
    //j = (i = i - 2) + 1

    i = 7;
    j = 6 + (i = 2.5);
    printf("%d %d\n", i, j);//输出 2 8
    //j = 6 + 2

    i = 2, j = 8;
    j = (i = 6) + (j = 3);
    printf("%d %d\n", i, j);//输出 6 9
    // j = 6 + 3

    return 0;

}