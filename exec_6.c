#include<stdio.h>

 int main(void){
	float num, soma = 0;
	 
	for(int i = 1;i <= 5;i++){
		printf("Digite o %do numero: ", i);
		scanf("%f", &num);
		soma += num;
	}

	printf("Soma: %.2f\n", soma);
	printf("Media: %.2f\n", soma/5);

 return 0;
}
