#include <stdio.h>

int main() {
    int a[10][10], b[10][10], add[10][10], mul[10][10];
    int r, c, i, j, k;

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    printf("Enter first matrix:\n");
    for(i = 0; i < r; i++)
        for(j = 0; j < c; j++)
            scanf("%d", &a[i][j]);

    printf("Enter second matrix:\n");
    for(i = 0; i < r; i++)
        for(j = 0; j < c; j++)
            scanf("%d", &b[i][j]);

    printf("\nAddition:\n");
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            add[i][j] = a[i][j] + b[i][j];
            printf("%d ", add[i][j]);
        }
        printf("\n");
    }

    printf("\nMultiplication:\n");
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            mul[i][j] = 0;
            for(k = 0; k < c; k++)
                mul[i][j] += a[i][k] * b[k][j];
            printf("%d ", mul[i][j]);
        }
        printf("\n");
    }

    printf("\nTranspose of first matrix:\n");
    for(j = 0; j < c; j++) {
        for(i = 0; i < r; i++)
            printf("%d ", a[i][j]);
        printf("\n");
    }

    printf("\nTranspose of second matrix:\n");
    for(j = 0; j < c; j++) {
        for(i = 0; i < r; i++)
            printf("%d ", b[i][j]);
        printf("\n");
    }

    return 0;
}
