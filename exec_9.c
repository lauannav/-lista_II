#include <stdio.h>

int main() {
	int tabuada;

	printf("Qual numero voce deseja para gerar a tabuada (de 1 a 10)? ");
	scanf("%d", &tabuada);

	printf("Tabuada de %d:\n", tabuada);
	for (int i = 1; i <= 10; i++) {
		printf("%d X %d = %d\n", tabuada, i, tabuada * i);
	}

 return 0;
}
