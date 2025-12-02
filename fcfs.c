#include <stdio.h>

int main() {
    int n;
    printf("Enter number of processes: ");
    scanf("%d", &n);

    int bt[n], ft[n], wt[n], tat[n];
    int i;

    printf("Enter burst times:\n");
    for(i=0;i<n;i++) {
        printf("P%d: ", i+1);
        scanf("%d", &bt[i]);
    }

    ft[0] = bt[0];
    for(i=1;i<n;i++) {
        ft[i] = ft[i-1] + bt[i];
    }

    for(i=0;i<n;i++) {
        tat[i] = ft[i];       // arrival time = 0
        wt[i] = tat[i] - bt[i];
    }

    printf("\nP#\tBT\tFT\tTAT\tWT\n");
    for(i=0;i<n;i++) {
        printf("P%d\t%d\t%d\t%d\t%d\n", i+1, bt[i], ft[i], tat[i], wt[i]);
    }

    return 0;
}
