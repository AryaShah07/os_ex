#include <stdio.h>

struct Process {
    int pid, burst, priority, remaining, waiting, turnaround, finish;
};

int main() {
    int n, time = 0, completed = 0, min_pr;
    printf("Enter number of processes: ");
    scanf("%d", &n);

    struct Process p[n];

    for (int i = 0; i < n; i++) {
        printf("\nEnter Burst Time, Priority for P%d: ", i + 1);
        p[i].pid = i + 1;
        scanf("%d %d", &p[i].burst, &p[i].priority);
        p[i].remaining = p[i].burst;
    }

    while (completed < n) {
        min_pr = -1;

        for (int i = 0; i < n; i++) {
            if (p[i].remaining > 0) {
                if (min_pr == -1 || p[i].priority < p[min_pr].priority)
                    min_pr = i;
            }
        }

        p[min_pr].remaining--;
        time++;

        if (p[min_pr].remaining == 0) {
            p[min_pr].finish = time;
            p[min_pr].turnaround = time;
            p[min_pr].waiting = p[min_pr].turnaround - p[min_pr].burst;
            completed++;
        }
    }

    printf("\nPID\tBT\tPR\tFT\tTAT\tWT\n");
    for (int i = 0; i < n; i++)
        printf("%d\t%d\t%d\t%d\t%d\t%d\n",
               p[i].pid, p[i].burst, p[i].priority,
               p[i].finish, p[i].turnaround, p[i].waiting);
    return 0;
}
