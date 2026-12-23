/*
 * 【题目】输入 12 小时制时间（如 9:11 PM、1:15p），输出起飞时间最接近的航班。
 * 【关键点】
 * 1. scanf("%d:%d %c") 只读 AM/PM 的首字母，兼容 A/P/AM/PM/大小写；
 * 2. 12AM 当作 0 点，12PM 保持 12 点；
 * 3. 用从午夜开始的分钟数与各航班起飞时间的中点分界。
 */

#include <stdio.h>
#include <ctype.h>

int main(void){
    int hour, minute, input_minute;
    char am_pm;

    printf("Enter a 12-hour time: ");
    scanf("%d:%d %c", &hour, &minute, &am_pm);
    am_pm = toupper(am_pm);

    // 12 小时制转 24 小时制分钟数
    if(am_pm == 'A'){
        if(hour == 12) hour = 0;       // 12 AM -> 0 点
    }else{
        if(hour != 12) hour += 12;     // 12 PM 保持 12 点
    }
    input_minute = hour * 60 + minute;

    printf("Closest departure time is ");
    // 9:45 PM(1305) 与次日 8:00 AM(480) 的分界：午夜后 172.5 分钟
    if(input_minute <= 172){
        printf("9:45 p.m., arriving at 11:58 p.m.\n");
    }else if(input_minute <= (8 * 60 + 9 * 60 + 43) / 2){
        printf("8:00 a.m., arriving at 10:16 a.m.\n");
    }else if(input_minute <= (9 * 60 + 43 + 11 * 60 + 19) / 2){
        printf("9:43 a.m., arriving at 11:52 a.m.\n");
    }else if(input_minute <= (11 * 60 + 19 + 12 * 60 + 47) / 2){
        printf("11:19 a.m., arriving at 1:31 p.m.\n");
    }else if(input_minute <= (12 * 60 + 47 + 14 * 60) / 2){
        printf("12:47 p.m., arriving at 3:00 p.m.\n");
    }else if(input_minute <= (14 * 60 + 15 * 60 + 45) / 2){
        printf("2:00 p.m., arriving at 4:08 p.m.\n");
    }else if(input_minute <= (15 * 60 + 45 + 19 * 60) / 2){
        printf("3:45 p.m., arriving at 5:55 p.m.\n");
    }else if(input_minute <= (19 * 60 + 21 * 60 + 45) / 2){
        printf("7:00 p.m., arriving at 9:20 p.m.\n");
    }else{
        printf("9:45 p.m., arriving at 11:58 p.m.\n");
    }

    return 0;
}