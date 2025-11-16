#include <stdio.h>

void inputAttendance(int arr[4][5]) {
    int i,j;
    printf("Enter attendance for 4 students over 5 classes (1 for present, 0 for absent):\n");
    for(i=0;i<4;i++) {
        printf("Student %d: ", i+1);
        for(j=0;j<5;j++) {
            scanf("%d",&arr[i][j]);
        }
    }
}

void calculateAttendance(int arr[4][5]) {
    int i,j;
    float percentage;
    for(i=0;i<4;i++) {
        int total=0;
        for(j=0;j<5;j++) {
            total += arr[i][j];
        }
        percentage = (total/5.0)*100;
        printf("Student %d: %.2f%% attendance\n", i+1, percentage);
        if(percentage < 75) printf("Warning: Attendance below 75%%\n");
    }
}

int main() {
    int attendance[4][5];
    inputAttendance(attendance);
    printf("\nAttendance Report:\n");
    calculateAttendance(attendance);
    return 0;
}

