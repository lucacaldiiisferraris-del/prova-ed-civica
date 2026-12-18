#include <stdio.h>
#include <string.h>

#include <stdio.h>

int main() {
    char esecutore;
    double num1, num2;

    // Richiede l'esecutore all'utente
    printf("Scegli l'operazione (+, -, *, /): ");
    scanf(" %c", &esecutore);

    // Richiede i due numeri
    printf("Inserisci due numeri separati da spazio: ");
    scanf("%lf %lf", &num1, &num2);

    // Esegue l'esecuzione in base alla scelta
    switch (esecuzione) {
        case '+':
            printf("Risultato: %.2lf + %.2lf = %.2lf\n", num1, num2, num1 + num2);
            break;
        case '-':
            printf("Risultato: %.2lf - %.2lf = %.2lf\n", num1, num2, num1 - num2);
            break;
        case '*':
            printf("Risultato: %.2lf * %.2lf = %.2lf\n", num1, num2, num1 * num2);
            break;
        case '/':
            if (num2 != 0.0)
                printf("Risultato: %.2lf / %.2lf = %.2lf\n", num1, num2, num1 / num2);
            else
                printf("Errore: Impossibile dividere per zero!\n");
            break;
        default:
            printf("Errore: esecutore non valido!\n");
    }

    return 0;
}
