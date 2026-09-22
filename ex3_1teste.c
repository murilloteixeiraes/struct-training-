#include <stdio.h>
#define texto "entrada e saida de dados."

int main(){
	printf("%s\n", texto);
	
	int idade = 0;
	float peso = 0.0;
	char nome [50] = "";
	
	printf("digite sua idade velhote:\n");
	scanf("%d", &idade);
	
	printf("digite seu peso baleia morta:\n");
	scanf("%f", &peso);
    
    printf("digite seu nome: \n");
    scanf("%s", nome);

	printf("idade informada: %d.\n", idade);
	printf("peso informado: %f. \n", peso);
	printf("nome: %s. \n", nome);
}
