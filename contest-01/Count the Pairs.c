#include <stdio.h>
#include <stdlib.h>

int main () {
    int n, k;
    scanf("%d %d", &n, &k);

    int arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int count = 0;
    for (int j = 0; j < n; j++) {
        for (int l = j + 1; l < n; l++) {
            if (abs(arr[j] - arr[l]) == k) {
                count++;
            }
        }
    }

    printf("%d\n", count);
    return 0;
}