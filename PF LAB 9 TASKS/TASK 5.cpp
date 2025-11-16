#include <stdio.h>

void printData(void *ptr, char type) {
    if(type=='i') printf("Product ID: %d\n", *(int*)ptr);
    else if(type=='f') printf("Price: %.2f\n", *(float*)ptr);
    else if(type=='c') printf("Category Code: %c\n", *(char*)ptr);
    else printf("Unknown type\n");
}

int main() {
    int productID;
    float price;
    char category;

    printf("Enter Product ID (int):\n");
    scanf("%d", &productID);

    printf("Enter Price (float):\n");
    scanf("%f", &price);

    printf("Enter Category Code (char):\n");
    scanf(" %c", &category);  // space before %c to consume newline

    printData(&productID, 'i');
    printData(&price, 'f');
    printData(&category, 'c');

    return 0;
}

