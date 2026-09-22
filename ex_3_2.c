#include <stdio.h>

int main(){
	int A, B, soma, subtr, mult, divis;

	printf("digite o primeiro valor: \n");
	scanf("%d", &A);
	printf("digite o segundo valor:\n");
	scanf("%d", &B);
	
	soma = A + B;
	subtr = A - B;
	mult = A * B;
	divis = A / B;
	
	printf("resultados:\n");
	printf("soma: %d.\n", soma);
	printf("subtra: %d. \n", subtr);
	printf("multiplic: %d. \n", mult);
	printf("divis: %d. \n", divis);
	
}
