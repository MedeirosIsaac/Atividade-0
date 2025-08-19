#include <stdio.h>

int main() {
    char texto[50];
    int tamanho = 0;
    
    printf("Digite uma frase: ");
    fgets(texto, sizeof(texto), stdin);
    
    for(int i = 0; texto[i] != '\0'; i++) {
        tamanho++;
    }
    
    // Subtrai 1 se houver caractere de nova linha no final
    if(tamanho > 0 && texto[tamanho-1] == '\n') {
        tamanho--;
    }
    
    printf("A frase possui %d caracteres.\n", tamanho);
    
    return 0;
}