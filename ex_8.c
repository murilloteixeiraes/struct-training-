#include <stdio.h>
#include <string.h>
#include <locale.h>

#define TAM 50
 
struct tipo_pessoa{
	int idade;
	float peso;
	char nome[TAM];
};

typedef struct tipo_pessoa tipo_pessoa;

int main(){
	setlocale(LC_ALL, "Portuguese");
	
	//criando e inicializando
	tipo_pessoa pes = {0, 0.0, "teste"};
	
	printf("início:\n");
	printf("pes.idade: %d \n", pes.idade);
	printf("pes.peso de baleia: %.2f \n", pes.peso);
	printf("pes.nome de juvenil: %s \n", pes.nome);
	
	//Atribuindo valores aos campos
	pes.idade = 20;
	pes.peso = 69.88;
	strcpy(pes.nome, "mumustrgo");
	
	 printf("\nAlterando os campos via código: \n ");
	 printf("pes.idade: %d\n", pes.idade);
	 printf("pes.peso: %.2f\n ", pes.peso);
	 printf("pes.nome: %s\n", pes.nome);
	 
	 //solicitando inserções via teclado
	 printf("\nInsira um número inteiro:\n");
	 scanf("%d", &pes.idade);
	 printf("\nInsira um número real:\n");
	 scanf("%f", &pes.peso);
	 fflush(stdin);
	 printf("\nDigite o seu nome:\n");
	 scanf("%s", &pes.nome);
	 
	 printf("\nAlterando com os dados do usuário:\n");
	 printf("pes.idade: %d\n", pes.idade);
	 printf("peso da baleia: %.2f\n", pes.peso);
	 printf("nome da bomba: %s\n", pes.nome);
}
