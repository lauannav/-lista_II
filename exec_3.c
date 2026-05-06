#include <stdio.h>

int main() {
    double pA, pB, txA, txB;
    int anos;
    char deNovo;

    do {
        anos = 0;
        printf("\nInsira a populacao A e a taxa:\n");
        scanf("%lf\n%lf", &pA, &txA);
        
        printf("Populacao B e taxa:\n");
        scanf("%lf\n%lf", &pB, &txB);

        while (pA < pB) {
            pA *= (1 + txA / 100);
            pB *= (1 + txB / 100);
            anos++;
        }

        printf("Anos necessarios: %d\n", anos);

        printf("Repetir? (s/n): ");
        scanf(" %c", &deNovo);

    } while (deNovo == 's');

 return 0;

}
