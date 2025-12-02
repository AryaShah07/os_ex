#include <stdio.h>

int main() {
    int p, r;
    printf("Enter number of processes: ");
    scanf("%d", &p);
    printf("Enter number of resources: ");
    scanf("%d", &r);

    int alloc[p][r], max[p][r], avail[r], need[p][r];

    printf("\nEnter Allocation Matrix:\n");
    for (int i = 0; i < p; i++)
        for (int j = 0; j < r; j++)
            scanf("%d", &alloc[i][j]);

    printf("\nEnter Max Matrix:\n");
    for (int i = 0; i < p; i++)
        for (int j = 0; j < r; j++)
            scanf("%d", &max[i][j]);

    printf("\nEnter Available Resources: ");
    for (int i = 0; i < r; i++)
        scanf("%d", &avail[i]);

    for (int i = 0; i < p; i++)
        for (int j = 0; j < r; j++)
            need[i][j] = max[i][j] - alloc[i][j];

    int finish[p], safe[p], idx = 0;

    for (int i = 0; i < p; i++) finish[i] = 0;

    while (idx < p) {
        int found = 0;

        for (int i = 0; i < p; i++) {
            if (!finish[i]) {
                int j;
                for (j = 0; j < r; j++)
                    if (need[i][j] > avail[j]) break;

                if (j == r) {
                    for (j = 0; j < r; j++)
                        avail[j] += alloc[i][j];

                    safe[idx++] = i;
                    finish[i] = 1;
                    found = 1;
                }
            }
        }

        if (!found) {
            printf("\nSystem is NOT in safe state.\n");
            return 0;
        }
    }

    printf("\nSafe Sequence: ");
    for (int i = 0; i < p; i++) printf("P%d ", safe[i]);

    printf("\n");
    return 0;
}
