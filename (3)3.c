#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define SIZE 7

int main(){
    int M[SIZE][SIZE];
    srand(time(NULL));
    int sum_main = 0;
    int sum_secondary = 0;
    int difference;
    
    printf("enter the elements of matrix %dx%d:\n", SIZE, SIZE);
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j <SIZE; j++){
            //printf("M[%d][%d] = ", i, j);
            //scanf("%d", &M[i][j]);
            M[i][j]=rand()%100-50;
        }
    }
    
    printf("\n entered matrix:\n");
    for (int i = 0; i < SIZE; i++) {
        for (int j=0;j<SIZE;j++) {
            printf("%4d ", M[i][j]);
        }
        printf("\n");
    }
    for (int i = 0; i < SIZE; i++) {
        sum_main += M[i][i];
    }
    for (int i = 0; i<SIZE;i++){
        sum_secondary += M[i][SIZE-1-i];
        
    }
    difference = sum_main - sum_secondary;
    
    printf("------------\n");
    printf("sum_main: %d\n", sum_main);
    printf("sum_secondary: %d\n", sum_secondary);
    printf("difference: %d\n", difference);
    
    return 0;
}