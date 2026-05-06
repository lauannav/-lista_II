#include<stdio.h>

int main(void) {
	float num, maior;
    
	printf("Digite o 1o numero: ");
	scanf("%f", &maior);

	for (int i = 2; i <= 5; i++) {
		printf("Digite o %do numero: ", i);
		scanf("%f", &num);
		if (num > maior) {
			maior = num;
		}
	}

	printf("O maior numero digitado foi: %.2f\n", maior);

return 0;
}
