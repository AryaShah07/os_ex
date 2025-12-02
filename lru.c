#include <stdio.h>

int findLRU(int time[], int n) {
    int min = time[0], pos = 0;
    for (int i = 1; i < n; i++)
        if (time[i] < min) { min = time[i]; pos = i; }
    return pos;
}

int main() {
    int n, f;
    printf("Enter number of pages: ");
    scanf("%d", &n);

    int pages[n];
    printf("Enter reference string: ");
    for (int i = 0; i < n; i++) scanf("%d", &pages[i]);

    printf("Enter number of frames: ");
    scanf("%d", &f);

    int frame[f], time[f], counter = 0, page_faults = 0;

    for (int i = 0; i < f; i++) frame[i] = -1;

    for (int i = 0; i < n; i++) {
        int found = -1;

        for (int j = 0; j < f; j++)
            if (frame[j] == pages[i]) { found = j; time[j] = ++counter; }

        if (found == -1) {
            int pos = -1;
            for (int j = 0; j < f; j++)
                if (frame[j] == -1) pos = j;

            if (pos == -1) pos = findLRU(time, f);

            frame[pos] = pages[i];
            time[pos] = ++counter;
            page_faults++;
        }
    }

    printf("Total Page Faults = %d\n", page_faults);
    return 0;
}
