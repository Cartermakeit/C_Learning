/*
 * 【题目】输入 12 小时制时间（如 9:11 PM），输出 24 小时制时间（21:11）。
 * 【关键点】
 * 1. 12 AM -> 0 点，12 PM -> 12 点；
 * 2. PM 且非 12 点时 hour += 12；
 * 3. 分钟用 %02d 补两位。
 */

#include <stdio.h>
#include <ctype.h>

int main(void){
    int hour, minute;
    char am_pm;

    printf("Enter a 12-hour time: ");
    scanf("%d:%d %c", &hour, &minute, &am_pm);
    am_pm = toupper(am_pm);

    if(am_pm == 'A'){
        if(hour == 12) hour = 0;       // 12 AM -> 0
    }else{
        if(hour != 12) hour += 12;     // 12 PM 保持 12
    }

    printf("Equivalent 24-hour time: %02d:%02d\n", hour, minute);
    return 0;
}