#include <stdio.h>

void replaceVowels(char arr[][20], int rows, int cols) {
    int i,j;
    for(i=0;i<rows;i++) {
        for(j=0;j<cols;j++) {
            char ch = arr[i][j];
            if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||
               ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U') {
                arr[i][j] = '*';
            }
        }
    }
}

int main() {
    int i,j;
    char arr[3][20];

    printf("Enter 3 strings (max 19 chars each):\n");
    for(i=0;i<3;i++) {
        scanf("%s", arr[i]);
    }

    replaceVowels(arr, 3, 20);

    printf("Updated Array:\n");
    for(i=0;i<3;i++) {
        printf("%s\n", arr[i]);
    }

    return 0;
}

