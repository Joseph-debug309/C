#include <stdio.h>
    int main ()
    {
    int x = 2;
    int sum = 0;
    while (x <=10)
    {
    printf("%i\n" ,x);
    sum+=x;
    x+=2;
    }
    printf("The sum is, %i", sum);
    return 0;
    }