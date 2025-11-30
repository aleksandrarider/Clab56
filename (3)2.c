#include <stdio.h>
#include <stdlib.h>

int main() {
    int rows, cols;
    int **matrix;
    
    printf("enter the number of rows: ");
    scanf("%d", &rows);
    printf("enter the number of cols: ");
    scanf("%d", &cols);
    
    if (rows <= 0 || cols <= 0) {
        printf("ERROR positive\n");
        return 1;
    }
    
    matrix = (int**)malloc(rows * sizeof(int*));
    if (matrix == NULL) {
        printf("ERROR memory\n");
        return 1;
    }
    
    for (int i = 0; i < rows; i++) {
        matrix[i] = (int*)malloc(cols * sizeof(int));
        if (matrix[i] == NULL) {
            printf("ERROR memory for row %d!\n", i);
            
            for (int j=0;j<i;j++) {
                free(matrix[j]);
            }
            free(matrix);
            return 1;
        }
    }
    for (int i = 0; i<rows; i++) {
        for (int j = 0; j<cols; j++) {
            matrix[i][j] = (i+1)*(j+1);
        }
    }
    printf("\n result matrix (%d x %d):\n", rows, cols);
    for (int i = 0; i<rows;i++) {
        for (int j=0; j<cols; j++) {
            printf("%4d ", matrix[i][j]);
        }
        printf("\n");
    }
    for (int i = 0; i<rows;i++){
        free(matrix[i]);
    }
    free(matrix);
    return 0;
}
