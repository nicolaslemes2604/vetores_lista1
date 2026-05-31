#include <stdio.h>

int main(){
	
	int vetB[10], i, x;
	
	for(i=0;i<9;i++){
		printf("Informe um valor: ");
		scanf("%d",&vetB[i]);
	}
	printf("Informe outro valor X: ");
	scanf("%d",&x);
	
	for(i=8;i>=0;i--){
		vetB[i+1] = vetB[i];
	}
	
	vetB[0] = x;
	
	for(i=0;i<10;i++){
		printf("\nVetor[%d] = %d", i, vetB[i]);
	}
	
	return 0;
}
