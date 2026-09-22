 #include <stdio.h>
 
 int main(){
 	
 	int matriz[3][4] = { {1, 2, 3, 4}, 
	                      {5, 6, 7, 8},
						  {9, 10, 11, 12}};
	int i, j;
	
	printf("imprimir apenas o numero 8: \n");	
	for(i=1; i<2; i++){
	
	printf("%d \n", matriz[i][3]);
	
	printf("\nimprimir a matriz completa: \n");
	for(i=0; i<3; i++){
	    
		for(j=0; j<4; j++){
	printf("%d ", matriz[i][j]);
}
        printf("\n");
 }
					  
	 }
 }
