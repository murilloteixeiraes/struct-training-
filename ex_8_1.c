
//estudos e atividades para começar em linguagem c//

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <locale.h>

#define TAM 5


struct tipo_pessoa{
	int idade;
	float peso;
	char nome[50];
};
  
  typedef struct tipo_pessoa tipo_pessoa;
  
  int main(){
  	
  	setlocale(LC_ALL, "portuguese");
  	
  	tipo_pessoa lista[TAM];
  	int i;
  	
  	for(i=0;i<=TAM;i++){
  	    printf("insira os dados (%d):\n", i);
  	    puts("nome:");
  	    scanf("%49[^\n]s", &lista[i].nome);
  	    fflush(stdin);
  	    
  	    puts("idade:");
  	    scanf("%d", &lista[i].idade);
  	    fflush(stdin);
  	    
  	    puts("peso: ");
  	    scanf("%f", &lista[i].peso);
  	    fflush(stdin);
  	    
  	     }
  	    system("cls"); 
  	    
  	    puts("seus dados:\n");
  	    for(i=0;i<TAM;i++){
  	    	printf("-----------pessoa %d---------------\n",i+1);
  	    	printf("nome: %s\n", lista[i].nome);
  	    	printf("idade: %d\n", lista[i].idade);
  	    	printf("peso: %.2f\n", lista[i].peso);
		  }
  	    
  }
  
