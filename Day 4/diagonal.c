#include <stdio.h>
int main() {
    int rowsize = 3;
    int colsize = 3;
    int arr[3][3] = {
        {1, 2, 3},
        {4, 5, -6},
        {7, 8, -8}
    };
    for (int i = 0; i < rowsize; i++) {
        for (int j = 0; j < colsize; j++) {
            printf("%d ", arr[i][j]);
        }
        printf(" \n");
    }
    if (rowsize == colsize) {
        for (int i = 0; i < rowsize; i++) {
            for (int j = 0; j < colsize; j++) {
                if (i == j) {
                    printf("%d ", arr[i][j]);
                }
            }
        }
    } else {
        printf("Diagonal not possible");
    }
}
