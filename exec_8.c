#include <stdio.h>

 int main() {
	 int n1, n2, comeco, fim, soma = 0;

	 printf("Digite dois numeros inteiros:\n");
	 scanf("%d %d", &n1, &n2);

	 if (n1 < n2) { 
		 comeco = n1; fim = n2;
	 } else {
		 comeco = n2; fim = n1; 
	 }

	 printf("Numeros no intervalo: ");
	 for (int i = comeco + 1; i < fim; i++) {
		 printf("%d ", i);
		 soma += i;
	 }

	 printf("\nA soma desses numeros e: %d\n", soma);

return 0;
}
