#include <stdio.h>
int main(){
    int codigo,quantidade;
    double total;
    printf("Codigo do produto comprado: ");
    scanf("%d",&codigo);
    printf("Quantidade comprada: ");
    scanf("%d",&quantidade);
    if(codigo==1)
        total=5.00*quantidade;
    else if(codigo==2)
        total=3.50*quantidade;
    else if(codigo==3)
        total=4.80*quantidade;
    else if(codigo==4)
        total=8.90*quantidade;
    else if(codigo==5)
        total=7.32*quantidade;
    else{
        printf("Codigo invalido!\n");
        return 1;
    }
    printf("Valor a pagar: R$ %.2lf\n",total);
    return 0;
}
