#include <stdio.h>

int main() {
    int n;
    unsigned long long fatorial = 1;

    scanf("%d", &n);

    for(int i = 1; i <= n; i++){
        fatorial *= i;
    }

    printf("%llu\n", fatorial);

    return 0;
}