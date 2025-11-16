#include <stdio.h>

void inputRuns(int *runs, int n) {
    int i;
    printf("Enter runs scored by %d players:\n", n);
    for(i=0;i<n;i++) {
        printf("Player %d: ", i+1);
        scanf("%d", runs+i);
    }
}

void totalAndAverage(int *runs, int n, int *total, float *avg) {
    int i;
    *total=0;
    for(i=0;i<n;i++) *total += *(runs+i);
    *avg = *total / (float)n;
}

void highestScorer(int *runs, int n, int *maxRun, int *index) {
    int i;
    *maxRun = *(runs);
    *index = 0;
    for(i=1;i<n;i++) {
        if(*(runs+i) > *maxRun) {
            *maxRun = *(runs+i);
            *index = i;
        }
    }
}

int main() {
    int runs[11], total, maxRun, index;
    float avg;

    inputRuns(runs, 11);
    totalAndAverage(runs, 11, &total, &avg);
    highestScorer(runs, 11, &maxRun, &index);

    printf("\nTotal runs: %d\n", total);
    printf("Average runs: %.2f\n", avg);
    printf("Highest scorer: Player %d with %d runs\n", index+1, maxRun);

    return 0;
}

