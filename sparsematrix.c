#include <stdio.h>

int main() {
    int a[3][3], i, j, z = 0, nz = 0;

    // Easy input prompt
    printf("Enter 9 elements for a 3x3 matrix:\n");
    for(i = 0; i < 3; i++)
        for(j = 0; j < 3; j++)
            scanf("%d", &a[i][j]);

    // Count zeros and non-zeros 
    for(i = 0; i < 3; i++)
        for(j = 0; j < 3; j++) {
            if(a[i][j] == 0) z++;
            else nz++;
        }

    // Check for sparse matrix
    if(z > nz) {
        printf("\nSparse Matrix\n");
        int s[nz][3], k = 0;

        // Create sparse matrix representation
        for(i = 0; i < 3; i++)
            for(j = 0; j < 3; j++)
                if(a[i][j] != 0) {
                    s[k][0] = i;
                    s[k][1] = j;
                    s[k][2] = a[i][j];
                    k++;
                }

        // Display sparse matrix
        printf("Row Col Val\n");
        for(i = 0; i < nz; i++)
            printf("%d   %d   %d\n", s[i][0], s[i][1], s[i][2]);
    }
    else
        printf("\nNot a Sparse Matrix\n");

    return 0;
}
