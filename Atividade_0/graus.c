#include <stdio.h>

int main() {
    float graus;
    char tipo;

    scanf("%f %c", &graus, &tipo);
    
    if(tipo == 'C' || tipo == 'c'){
        float fahrenheit = graus * 1.8 + 32;
        printf("%.2f graus Fahrenheit\n", fahrenheit);
    } else if (tipo == 'F' || tipo == 'f'){
        float celsius = (graus - 32) / 1.8;
        printf("%.2f graus Celsius\n", celsius);
    } 
}