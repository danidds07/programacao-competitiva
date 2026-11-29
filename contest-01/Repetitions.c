#include <stdio.h>
#include <string.h>

int main(){
    char str[1000001];
    scanf("%s", str);
    int count = 1, max = 1;
    int n = strlen(str);

    for (int i = 1; i < n; i++){
        if (str[i] == str[i - 1]){
            count++;
        } else {
            count = 1;
        }

        if (count > max){
            max = count;
        }
    }
    
    printf("%d\n", max);

    return 0;
}