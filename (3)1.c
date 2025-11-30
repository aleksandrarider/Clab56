#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define SIZE 15

int main() {
    int M[SIZE];
    srand(time(NULL));
    //srand(42);
    int X, Y;
    int sum = 0;
    
    //printf("enter %d elements of array:\n", SIZE);
    for (int i = 0; i<SIZE; i++) {
        M[i]=rand()%100-50;
        printf("%d ", M[i]);
    }
    //getchar();
    printf("\n enter a range boundaries [X,Y]:\n");
    printf("X = ");
    scanf("%d", &X);
    printf("Y = ");
    scanf("%d", &Y);
    
    if (X>Y) {
             printf("ERROR X>Y\n");
             return 1;
        }
    for (int i = 0; i < SIZE; i++){
        if (M[i] >= X && M[i] <= Y) {
                 sum += M[i];
                 }
        }
    
    printf("\nThe sum of the array elements in the range [%d, %d] = %d\n", X, Y, sum);
    
    printf("elements in range: ");
    for (int i = 0; i<SIZE; i++) {
        if (M[i] >= X && M[i] <= Y) {
                 printf("%d ", M[i]);
        }
    }
    printf("\n");
    return 0;
}
    
    
    
    
    