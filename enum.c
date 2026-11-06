// Enum in C
#include<stdio.h>

// Define an enum for days of the week
enum week{Mon, Tue, Wed, Thu, Fri, Sat, Sun};

// Driver code
int main()
{ 
    // object of the enum(week), called day
    enum week day;
    day = Wed;
    printf("%d", day);
    return 0;
}