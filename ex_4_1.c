#include <stdio.h>

int main(){
	
	float  m;
	
	printf("insira a nota: \n");
	scanf("%f", &m);
	
	if(m >= 4.0 && m <= 7.0){
		printf("tem direito a exame linduxo! \n");
		
	} else{
		printf("reprovado seu vagabundo!\n");
	}
}
