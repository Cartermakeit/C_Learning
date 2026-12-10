/*Enter ISBN: 978-0-393-97950-3 
GS1 prefix: 978 
Group identifier: 0 
Publisher code: 393 
Item number: 97950 
Check digit: 3 
*/

#include<stdio.h>

int main()
{
    int GS1_prefix, Group_identifier, Publisher_code, Item_number, Check_digit;

    printf("Enter ISBN:");
    scanf("%d-%d-%d-%d-%d", &GS1_prefix, &Group_identifier, &Publisher_code, &Item_number, &Check_digit);

    printf("GS1 prefix:%d\n", GS1_prefix);
    printf("Group identifier:%d\n", Group_identifier);
    printf("Publisher code:%d\n", Publisher_code);
    printf("Item number:%d\n", Item_number);
    printf("Check digit:%d\n", Check_digit);

    return 0;
}