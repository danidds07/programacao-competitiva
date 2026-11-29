#include <stdio.h>

int main (){
    char start, end;
    scanf(" %c %c", &start, &end);

    long long n;
    scanf("%lld", &n);

    int passos = n % 4;

    if (passos == 0){
        printf("undefined\n");
        return 0;
    }

    char cw = start;
    for (int i = 0; i < passos; i++){
        if (cw == '^') cw = '>';
        else if (cw == '>') cw = 'v';
        else if (cw == 'v') cw = '<';
        else if (cw == '<') cw = '^';
    }

    char ccw = start;
    for (int i = 0; i < passos; i++){
        if (ccw == '^') ccw = '<';
        else if (ccw == '<') ccw = 'v';
        else if (ccw == 'v') ccw = '>';
        else if (ccw == '>') ccw = '^';
    }

    if (cw == end && ccw == end)
        printf("undefined\n");
    else if (cw == end)
        printf("cw\n");
    else
        printf("ccw\n");

    return 0;
}