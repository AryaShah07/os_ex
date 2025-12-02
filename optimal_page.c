#include <stdio.h>

int main() {
    int n, f;
    printf("Enter number of pages: ");
    scanf("%d", &n);

    int pages[n];
    printf("Enter reference string: ");
    for (int i = 0; i < n; i++) scanf("%d", &pages[i]);

    printf("Enter number of frames: ");
    scanf("%d", &f);

    int frame[f];
    for (int i = 0; i < f; i++) frame[i] = -1;

    int page_faults = 0;

    for (int i = 0; i < n; i++) {
        int found = 0;

        for (int j = 0; j < f; j++)
            if (frame[j] == pages[i]) found = 1;

        if (!found) {
            int replace = -1, farthest = i;
            for (int j = 0; j < f; j++) {
                int k;
                for (k = i + 1; k < n; k++)
                    if (frame[j] == pages[k]) break;

                if (k > n - 1) { replace = j; break; }
                if (k > farthest) { farthest = k; replace = j; }
            }

            if (replace == -1) replace = 0;

            frame[replace] = pages[i];
            page_faults++;
        }
    }

    printf("Total Page Faults = %d\n", page_faults);
    return 0;
}
