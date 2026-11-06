// C program to demonstrate goto keyword
#include <stdio.h>

// function to print numbers from 1 to 10
void printNumbers(){
    int n = 1;

    label:
    printf("%d", n);
    n++;
    if (n <=10) goto label; // jump to label if n is less than or equal to 10
}

int main() {
    printNumbers(); // call the function to print numbers
    return 0;
}