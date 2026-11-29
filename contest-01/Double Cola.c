#include <stdio.h>

int main (){
    long long n;
    scanf("%lld", &n);

    const char *nomes[5] = {"Sheldon", "Leonard", "Penny", "Rajesh", "Howard"};

    long long rep = 1;

    while (n > 5 * rep){
        n -= 5 * rep;
        rep *= 2;
    }

    int idx = (int)((n - 1) / rep);
    printf("%s\n", nomes[idx]);

    return 0;
}