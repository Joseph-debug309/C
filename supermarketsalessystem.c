#include <stdio.h>
int main()
{
    float amount, discount, finalCost;
    int i;
    for (i = 1; i <= 10; i++)
    {
        printf("\nCustomer %d\n", i);
        printf("Enter purchase amount: ");
        scanf("%f", &amount);
        if (amount > 5000)
            discount = amount * 0.10;
        else
            discount = 0;
        finalCost = amount - discount;
        printf("Discount = KSh %.2f\n", discount);
        printf("Final Cost = KSh %.2f\n", finalCost);
    }
    return 0;
}