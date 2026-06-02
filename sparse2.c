#include <stdio.h>

int main() {
    int a[3][3] = {
        {0, 0, 5},
        {0, 0, 0},
        {0, 8, 0}
    };

    printf("Row Col Value\n");
    for(int i=0; i<3; i++) {
        for(int j=0; j<3; j++) {
            if(a[i][j] != 0) {
                printf("%d   %d   %d\n", i, j, a[i][j]);
            }
        }
    }

    return 0;
}
