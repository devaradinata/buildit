#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int n;
    scanf("%d", &n);

    int arr[n];
    int total = 0, max = 0;

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        total += arr[i];
        if (arr[i] > max) {
            max = arr[i];
        }
    }

    int count = 0;
    int days[n];
    for (int i = 0; i < n; i++) {
        if (arr[i] == max) {
            days[count] = i + 1;
            count++;
        }
    }

    double percentage = ((double)max * count / total ) * 100.0;

    printf("Max : %d\n", max);
    printf("Count : %d\n", count);
    printf("days :");
    for (int i = 0; i < count; i++) {
        printf(" %d", days[i]);
    }
    printf("\nPercentage : %.3f%%\n", percentage);

    return 0;
}