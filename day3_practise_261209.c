#include<stdio.h>
int main()
{
    float amount_of_loan, interest_rate, monthly_payment;
    float after_first_payment, after_second_payment, after_third_payment;

    printf("Enter amount of loan:");
    scanf("%f", &amount_of_loan);
    printf("Enter interest rate:");
    scanf("%f", &interest_rate);
    printf("Enter monthly payment:");
    scanf("%f", &monthly_payment);
    
    after_first_payment = amount_of_loan - monthly_payment + amount_of_loan * (interest_rate/100/12);
    after_second_payment = after_first_payment - monthly_payment + after_first_payment * (interest_rate/100/12);
    after_third_payment = after_second_payment - monthly_payment + after_second_payment * (interest_rate/100/12);

    printf("Balance remaining after first payment:$%.2f\n",after_first_payment);
    printf("Balance remaining after second payment:$%.2f\n",after_second_payment);
    printf("Balance remaining after third payment:$%.2f\n",after_third_payment);

    return 0;

}