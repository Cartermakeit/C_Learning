/*
 * 【题目】修改编程题 7：提示输入 5 个学生各 5 门测验成绩，
 * 计算每个学生的总分、平均分，以及每门测验的平均分、最高分、最低分。
 *
 * 【核心知识点】
 * 1. 二维 float 数组保存 5×5 成绩表；
 * 2. 读入时同时累加行和（每个学生总分）与列和（每门课总分）；
 * 3. 行和 / 5 得到学生平均分，列和 / 5 得到课程平均分；
 * 4. 最高/最低分用 score[0][j] 先初始化，再逐行比较，避免初值误差。
 */

#include <stdio.h>

#define STUDENTS 5
#define TESTS 5

int main(void)
{
    float score[STUDENTS][TESTS];
    int i, j;
    float student_sum[STUDENTS] = {0.0f}; /* 每个学生总分 */
    float test_sum[TESTS] = {0.0f};       /* 每门测验总分 */
    float high_test[TESTS], low_test[TESTS];

    for (i = 0; i < STUDENTS; i++) {
        printf("Enter Student%d score: ", i + 1);
        for (j = 0; j < TESTS; j++) {
            scanf("%f", &score[i][j]);
            student_sum[i] += score[i][j]; /* 累加到学生总分 */
            test_sum[j] += score[i][j];    /* 累加到测验总分 */
        }
    }

    /* 求每门测验最高分、最低分 */
    for (j = 0; j < TESTS; j++) {
        high_test[j] = score[0][j]; /* 用第一位同学的成绩初始化 */
        low_test[j]  = score[0][j];
        for (i = 1; i < STUDENTS; i++) {
            if (score[i][j] > high_test[j]) {
                high_test[j] = score[i][j];
            }
            if (score[i][j] < low_test[j]) {
                low_test[j] = score[i][j];
            }
        }
    }

    printf("\n");

    printf("Student totals: ");
    for (i = 0; i < STUDENTS; i++) {
        printf(" %.2f", student_sum[i]);
    }
    printf("\n");

    printf("Student averages: ");
    for (i = 0; i < STUDENTS; i++) {
        printf(" %.2f", student_sum[i] / TESTS);
    }
    printf("\n");

    printf("Test averages: ");
    for (j = 0; j < TESTS; j++) {
        printf(" %.2f", test_sum[j] / STUDENTS);
    }
    printf("\n");

    printf("Test highest: ");
    for (j = 0; j < TESTS; j++) {
        printf(" %.2f", high_test[j]);
    }
    printf("\n");

    printf("Test lowest: ");
    for (j = 0; j < TESTS; j++) {
        printf(" %.2f", low_test[j]);
    }
    printf("\n");

    return 0;
}