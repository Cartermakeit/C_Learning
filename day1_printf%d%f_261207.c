#include<stdio.h>

int main()
{
    int a,b,c;
    float x,y,z;
    a = 10;
    b = 20;
    c = 30;
    x = 1.123456;
    y = 1.1234567;
    z = 1.12345678;
    printf("a = %d\n",a);// printing value of a,a=10, %d 用于显示 int 型变量
    printf("b = %d\n c= %d\n",b,c);// printing value of b and c, 第一行：b=20,第二行：c=30, \n表示换行
    printf("x = %f\n",x);// printing value of x,x=1.123456, %f 用于显示 float 型变量，%f会显示出小数点后 6 位数字
    printf("y = %.7f\n",y);// printing value of y,y=1.1234567, %.pf会显示出小数点后 p 位数字，%.7f会显示出小数点后 7 位数字
    printf("z = %.8f\n",z);// printing value of z,z=1.12345678, %.8f会显示出小数点后 8 位数字
    printf("a = %d,x =%f\n",a,x); // printing value of a and x, a=10,x=1.123456
    return 0;
}