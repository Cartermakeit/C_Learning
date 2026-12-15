/*
 * 【题目】提示用户输入两个日期（mm/dd/yy），然后显示哪一个日期更早。
 *
 * 示例：
 *   Enter first date (mm/dd/yy): 3/6/08
 *   Enter second date (mm/dd/yy): 5/17/07
 *   5/17/07 is earlier than 3/6/08
 *
 * 【解决的问题 / 核心知识点】
 * 1. 用 scanf("%d/%d/%d") 读取带 '/' 分隔符的年月日；
 * 2. 用逻辑或 || 和逻辑与 && 将“先比年、再比月、后比日”组合成一条复合逻辑表达式；
 * 3. 利用括号明确优先级、利用短路求值避免不必要的深层比较；
 * 4. 输出时年份用 %02d 补零，月和日保持普通 %d，与题目示例格式一致。
 */

#include<stdio.h>

int main(){

    int month1, day1, year1;
    int month2, day2, year2;

    printf("Enter first date (mm/dd/yy): ");
    scanf("%d/%d/%d", &month1, &day1, &year1);
    printf("Enter second date (mm/dd/yy): ");
    scanf("%d/%d/%d", &month2, &day2, &year2);

    if((year1 < year2) || (year1 == year2 && month1 < month2) || (year1 == year2 && month1 == month2 && day1 < day2)){
        printf("%d/%d/%02d is earlier than %d/%d/%02d\n", month1, day1, year1, month2, day2, year2);
    }else{
        printf("%d/%d/%02d is earlier than %d/%d/%02d\n", month2, day2, year2, month1, day1, year1);
    }

    return 0;
}