#include <stdio.h>

int occupied(int (*a)[5]) {
    int i,j,c=0;
    for(i=0;i<3;i++) {
        for(j=0;j<5;j++) {
            if(a[i][j]==1) c++;
        }
    }
    return c;
}

int main() {
    int beds[3][5];
    int i,j;

    printf("Enter 15 values (0 or 1) for the 3 wards:\n");

    for(i=0;i<3;i++) {
        for(j=0;j<5;j++) {
            scanf("%d",&beds[i][j]);
        }
    }

    int occ = occupied(beds);
    int free = 15 - occ;

    printf("Ward Status:\n");
    for(i=0;i<3;i++) {
        for(j=0;j<5;j++) {
            printf("%d ",beds[i][j]);
        }
        printf("\n");
    }

    printf("Occupied: %d\n",occ);
    printf("Available: %d\n",free);

    return 0;
}

