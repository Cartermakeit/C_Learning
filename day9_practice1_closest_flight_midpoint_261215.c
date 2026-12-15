/*
 * 【题目】根据表 5-8 每日航班信息，输入 24 小时制时间，
 * 输出起飞时间最接近的航班及抵达时间。
 *
 * 【解决的问题 / 算法思路】
 * 1. 用 hh:mm 读入时间，换算成从午夜开始的分钟数 time = hour * 60 + minute；
 * 2. 把各航班起飞时间换算为分钟，取相邻起飞时间的中点作为区间分界；
 * 3. 用级联 if-else 的隐式下界判断 time 落在哪个区间，直接输出对应航班信息。
 */

#include<stdio.h>

int main(){

    int hour, minute, time;

    printf("Enter a 24-hour time: ");
    scanf("%d:%d", &hour, &minute);

    // 从午夜开始的分钟数
    time = hour * 60 + minute;

    printf("Closest departure time is ");
    if(time <= 531){          // 480(8:00) 与 583(9:43) 中点 531.5
        printf("8:00 a.m., arriving at 10:16 a.m.\n");
    }else if(time <= 630){    // 583 与 679 中点 631
        printf("9:43 a.m., arriving at 11:52 a.m.\n");
    }else if(time <= 722){    // 679 与 767 中点 723
        printf("11:19 a.m., arriving at 1:31 p.m.\n");
    }else if(time <= 803){    // 767 与 840 中点 803.5
        printf("12:47 p.m., arriving at 3:00 p.m.\n");
    }else if(time <= 892){    // 840 与 945 中点 892.5
        printf("2:00 p.m., arriving at 4:08 p.m.\n");
    }else if(time <= 1042){   // 945 与 1140 中点 1042.5
        printf("3:45 p.m., arriving at 5:55 p.m.\n");
    }else if(time <= 1222){   // 1140 与 1305 中点 1222.5
        printf("7:00 p.m., arriving at 9:20 p.m.\n");
    }else{
        printf("9:45 p.m., arriving at 11:58 p.m.\n");
    }

    return 0;
}