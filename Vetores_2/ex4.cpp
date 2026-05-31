#include <stdio.h>

int main(){
	
	int vet[10],i;
	
	for(i=0;i<10;i++){
		printf("Informe um valor: ");
		scanf("%d", &vet[i]);
	}
	for(i=0;i<10;i++){
		if(vet[i] <= 0){
			vet[i] = 1;
		}
		printf("\nVetor[%d] = [%d]",i, vet[i]);
	}
	
	
	return 0;
}
