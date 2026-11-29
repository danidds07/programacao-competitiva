#include <stdio.h>

int main (){
    int n;
    scanf("%d", &n);

    if (n == 1){
        printf("1\n");
    } else if (n == 2 || n == 3){
        printf("NO SOLUTION\n");
    } else {
        for (int i = 2; i <= n; i += 2){
            printf("%d ", i);
        }

        for (int j = 1; j <= n; j += 2){
            printf("%d ", j);
        }
    }
    
    return 0;
}