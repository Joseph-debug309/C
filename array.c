#include <stdio.h>

int main() {
    int matrix[3][4];  // 3 rows, 4 columns

    // 1. Input elements into the 3x4 matrix
    printf("Enter elements for a 3x4 matrix (12 integers):\n");
    for (int i = 0; i < 3; i++) {          // Loop through rows (0 to 2)
        for (int j = 0; j < 4; j++) {      // Loop through columns (0 to 3)
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }

    // 2. Display the 3x4 matrix
    printf("\nThe 3x4 Matrix is:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            printf("%d\t", matrix[i][j]);  // \t aligns columns neatly
        }
        
        printf("\n");   // Move to next line after each row
    }

    // code for smallest element in the array
    int smallest = matrix[0][0];
    for (int i = 0; i < 3; i++){
        for ( int j = 0; j < 4; j++){
            if(matrix[i][j] < smallest){
            smallest = matrix[i][j];
            }
        }
    }
    printf("the smallest element is: %d\n", smallest);

    // code for average of the elements
    float average = 0;
    int sum = 0;
    for( int i = 0; i < 3; i++){
        for( int j = 0; j < 4; j++){ 
            sum = sum + matrix[i][j];
        }
    }
    average = sum / 12;

    printf("The sum of the elements is: %d \n", sum);
    printf("The average of the elements is: %.2f\n", average);

    return 0;
}