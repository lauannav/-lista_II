#include<stdio.h>

 int main(void){
	float n;

	printf("Insira sua nota(entre 0 e 10):\n");
	scanf("%f", &n);

	while(n < 0 || n > 10){
		printf("Valor invalido!Tente novamente:\n");
		scanf("%f", &n);
	}
		printf("Valor valido!");

return 0;

 }
