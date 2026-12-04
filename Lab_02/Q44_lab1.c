// WRITE A PROGRAM IN C FOR THE FOLLOWING.
// AN ELECTRIC DISTRIBUTION COMPANY CHARGES ITS DOMESTIC CONSUMERS AS
// FOLLOWS.

// Consumption in unit                                 Rate for Charge
// 0-200                                                Re 0.50 per unit
// 210-400                                              Rs. 100 plus Re 0.65 per unit excess of 200
// 401-600                                              Rs. 230 plus Re 0.80 per unit excess of 400
// Above 600                                            Rs. 425 plus Rs. 125 per unit excess of 600
// Print the amount to be paid by the consumer.


#include<stdio.h>
int main()
{
    int unit;
    float amount;

    printf("Enter electricity units : ");
    scanf("%d", &unit);

    if(unit <= 200)
    {
        amount = unit * 0.50;
    }
    else if(unit <= 400)
    {
        amount = 100 + (unit - 200) * 0.65;
    }
    else if(unit <= 600)
    {
        amount = 230 + (unit - 400) * 0.80;
    }
    else
    {
        amount = 425 + (unit - 600) * 1.25;
    }

    printf("Total Electricity Bill = Rs. %.2f", amount);

    return 0;
}
