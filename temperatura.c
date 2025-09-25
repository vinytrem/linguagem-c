#include <stdio.h>
int main(){
    char tipo;
    double temp,convertida;
    printf("Voce vai digitar a temperatura em qual escala (C/F)? ");
    scanf(" %c",&tipo);
    if(tipo=='F' || tipo=='f'){
        printf("Digite a temperatura em Fahrenheit: ");
        scanf("%lf",&temp);
        convertida=(temp-32)*5/9;
        printf("Temperatura equivalente em Celsius: %.2lf\n",convertida);
    }
    else if(tipo=='C' || tipo=='c'){
        printf("Digite a temperatura em Celsius: ");
        scanf("%lf",&temp);
        convertida=(temp*9/5)+32;
        printf("Temperatura equivalente em Fahrenheit: %.2lf\n",convertida);
    }
    else{
        printf("Escala invalida!\n");
    } 
    return 0;
}
