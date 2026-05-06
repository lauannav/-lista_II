#include<stdio.h>

 int main(void){
	 double pA = 80000;
	 double pB = 200000;
	 double txA = 0.03;
	 double txB = 0.015;
	 int anos = 0;

	 while (pA < pB){
		 pA += pA * txA;
		 pB += pB * txB;
		 anos++;
	}

	 printf("Serao ncessarios %d anos para que a\npopulacao do Pais A ultrapasse ou iguale\na populacao do Pais B.\nPopulacao A: %.0f\nPopulacao B: %.0f\n", anos, pA,pB);

 return 0;
}
