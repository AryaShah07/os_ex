#include <stdio.h>

int main() {
    int n;
    printf("Enter number of processes: ");
    scanf("%d", &n);

    int bt[n], ft[n], wt[n], tat[n], proc[n], i, j, temp;

    printf("Enter burst times:\n");
    for(i=0;i<n;i++) {
        printf("P%d: ", i+1);
        scanf("%d", &bt[i]);
        proc[i] = i+1;
    }

    // Sort burst times
    for(i=0;i<n-1;i++) {
        for(j=i+1;j<n;j++) {
            if(bt[i]>bt[j]) {
                temp = bt[i]; bt[i]=bt[j]; bt[j]=temp;
                temp = proc[i]; proc[i]=proc[j]; proc[j]=temp;
            }
        }
    }

    ft[0] = bt[0];
    for(i=1;i<n;i++) ft[i] = ft[i-1] + bt[i];

    for(i=0;i<n;i++){
        tat[i] = ft[i];
        wt[i] = tat[i] - bt[i];
    }

    printf("\nP#\tBT\tFT\tTAT\tWT\n");
    for(i=0;i<n;i++){
        printf("P%d\t%d\t%d\t%d\t%d\n", proc[i], bt[i], ft[i], tat[i], wt[i]);
    }

    return 0;
}
    