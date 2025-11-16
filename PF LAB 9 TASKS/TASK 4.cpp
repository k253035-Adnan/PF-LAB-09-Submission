#include <stdio.h>

int main() {
    int arr[3][4], i, j, key, found=0;
    int *p;
    
    printf("Enter 12 elements for 3x4 array:\n");
    for(i=0;i<3;i++) {
        for(j=0;j<4;j++) {
            scanf("%d",&arr[i][j]);
        }
    }

    printf("Matrix entered:\n");
    for(i=0;i<3;i++) {
        for(j=0;j<4;j++) {
            printf("%d\t", arr[i][j]);
        }
        printf("\n");
    }

    printf("Enter element to search:\n");
    scanf("%d",&key);

    for(i=0;i<3;i++) {
        for(j=0;j<4;j++) {
            p = &arr[i][j];
            if(*p == key) {
                printf("Element found at row %d, column %d\n", i, j);
                found=1;
            }
        }
    }

    if(!found) printf("Element not found\n");

    return 0;
}

