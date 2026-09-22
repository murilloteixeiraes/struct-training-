#include <stdio.h> 

int main(){
	
	char s[10];
	
	printf("digite seus carros dos sonhos(scanf básico):\n\n");
	scanf("%s", s);
	fflush(stdin);
	printf("os melhores carros: %s \n\n", s);
	
	printf("digite seus carros dos sonhos(scanf avançado): \n");
	scanf("%9[^\n]s", s);
	fflush(stdin);
	printf("os melhores carros: %s \n\n", s);
	
}
