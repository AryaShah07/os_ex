#include <stdio.h>

int main(){
    int n, i, j, temp;
    printf("Enter number of processes: ");
    scanf("%d",&n);

    int bt[n], priority[n], ft[n], tat[n], wt[n], proc[n];

    for(i=0;i<n;i++){
        printf("Enter burst time for P%d: ", i+1);
        scanf("%d",&bt[i]);
        printf("Enter priority for P%d (lower number = higher priority): ", i+1);
        scanf("%d",&priority[i]);
        proc[i]=i+1;
    }

    // Sort by priority
    for(i=0;i<n-1;i++){
        for(j=i+1;j<n;j++){
            if(priority[i]>priority[j]){
                temp=priority[i]; priority[i]=priority[j]; priority[j]=temp;
                temp=bt[i]; bt[i]=bt[j]; bt[j]=temp;
                temp=proc[i]; proc[i]=proc[j]; proc[j]=temp;
            }
        }
    }

    ft[0]=bt[0];
    for(i=1;i<n;i++) ft[i]=ft[i-1]+bt[i];

    for(i=0;i<n;i++){
        tat[i]=ft[i];
        wt[i]=tat[i]-bt[i];
    }

    printf("\nP#\tBT\tPriority\tFT\tTAT\tWT\n");
    for(i=0;i<n;i++){
        printf("P%d\t%d\t%d\t\t%d\t%d\t%d\n",proc[i],bt[i],priority[i],ft[i],tat[i],wt[i]);
    }

    return 0;
}
