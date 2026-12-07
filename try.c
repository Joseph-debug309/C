// A c program to calculate gross profit(intrest)
# include <stdio.h>

int main(){
    float principal_amount;
    int time;
    float gross_profit;

    printf("Enter principal amount: ");
    scanf("%f", &principal_amount);
    printf("Enter the time in years: ");
    scanf("%d", &time);

    if (time == 1){
    gross_profit = (principal_amount * time) / 100;
    }
    else if (time == 2){
    gross_profit = (principal_amount * 2 * time) / 100;
    }
    else if (time == 3){
    gross_profit = (principal_amount * 3 * time) / 100;
    }
    else if (time == 4){
    gross_profit = (principal_amount * 5 * time) / 100;
    }
    else if (time >= 5){
        gross_profit = (principal_amount * 8 * time) / 100;
    }
    else{
        printf("Invalid time input. Please enter a positive integer.\n");
        return 0; // Exit the program with an error code
    }

    printf("The gross profit is:%f\n", gross_profit);
}
