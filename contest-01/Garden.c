#include <stdio.h>

int main (){
    int n, k;
    scanf("%d %d", &n, &k);

    int a[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    int mhoras = 1000; 

    for (int i = 0; i < n; i++) {
        if (k % a[i] == 0) {
            int horas = k / a[i];
            if (horas < mhoras) {
                mhoras = horas;
            }
        }
    }

    printf("%d\n", mhoras);

    return 0;
}