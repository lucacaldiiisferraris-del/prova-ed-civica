#include <stdio.h>
#include <string.h>

int main() {
    int Operando1;
    int Operando2;
    int scelta;
    int resto;
    printf("inserisci il primo operande");
    scanf("%d", Operando1);
    printf("inserisci il secondo operande");
    scanf("%d", Operando2);
    printf("---menu---\nscegli cosa fare\n1)addizzione\n2)sottrazione\n3)moltiplicazione\n4)divisione");
    scanf("%d", scelta);

    switch(scelta){

        case 1:
        Operando1= Operando1+Operando2;
        printf("Il risultato è: %d", Operando1);
        break;

        case 2:
        Operando1= Operando1-Operando2;
        printf("Il risultato è: %d", Operando1);
        break;

        case 3:
        Operando1= Operando1*Operando2;
        printf("Il risultato è: %d", Operando1);
        break;

        case 4:
        resto= Operando1%Operando2
        Operando1= Operando1/Operando2;
        printf("Il risultato è: %d\nil resto è: %d", Operando1, resto);
        break;

        default:
        printf("seleziona un numero da 1 a 4 per favore!");
        break;
    }
}
