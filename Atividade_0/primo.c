#include <stdio.h>

int main() {
    int numero, cout = 0;

    scanf("%d", &numero);

    for(int i = 1; i <= numero; i++){
        if (numero % i == 0){
            cout++;
        }
    }
    
    if(cout == 2){
        printf("É primo\n");
    } else {
        printf("Não é primo\n");
    }
    

    return 0;
}