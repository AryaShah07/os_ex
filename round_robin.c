#include <stdio.h>

int main() {
    int n, qt, i;
    printf("Enter number of processes: ");
    scanf("%d", &n);

    int bt[n], rem_bt[n], wt[n], tat[n];
    for(i=0;i<n;i++){
        printf("Enter burst time for P%d: ", i+1);
        scanf("%d", &bt[i]);
        rem_bt[i] = bt[i];
    }

    printf("Enter time quantum: ");
    scanf("%d", &qt);

    int t = 0; // current time
    int done;
    do{
        done = 1;
        for(i=0;i<n;i++){
            if(rem_bt[i]>0){
                done = 0;
                if(rem_bt[i]>qt){
                    t += qt;
                    rem_bt[i] -= qt;
                } else {
                    t += rem_bt[i];
                    tat[i] = t;
                    rem_bt[i] = 0;
                }
            }
        }
    }while(!done);

    for(i=0;i<n;i++) wt[i] = tat[i]-bt[i];

    printf("\nP#\tBT\tTAT\tWT\n");
    for(i=0;i<n;i++){
        printf("P%d\t%d\t%d\t%d\n", i+1, bt[i], tat[i], wt[i]);
    }

    return 0;
}
