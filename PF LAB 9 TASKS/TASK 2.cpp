#include <stdio.h>

void deposit(float *a,int i,float amt) {
    a[i] += amt;
}

void withdraw(float *a,int i,float amt) {
    a[i] -= amt;
}

float average(float *a) {
    int i;
    float s=0;
    for(i=0;i<5;i++) s+=a[i];
    return s/5;
}

int main() {
    float bal[5];
    int i, acc;
    float amt;

    printf("Enter 5 customer balances:\n");
    for(i=0;i<5;i++) {
        scanf("%f",&bal[i]);
    }

    printf("Deposit:\n");
    printf("Enter account index (0-4):\n");
    scanf("%d", &acc);
    printf("Enter deposit amount:\n");
    scanf("%f", &amt);
    deposit(bal, acc, amt);

    printf("Withdrawal:\n");
    printf("Enter account index (0-4):\n");
    scanf("%d", &acc);
    printf("Enter withdrawal amount:\n");
    scanf("%f", &amt);
    withdraw(bal, acc, amt);

    printf("Balances:\n");
    for(i=0;i<5;i++) printf("%.2f\n",bal[i]);

    printf("Average: %.2f\n",average(bal));

    return 0;
}

