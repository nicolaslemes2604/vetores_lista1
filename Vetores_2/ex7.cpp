#include <stdio.h>

int main(){
	int vet[10],i,n;
	
	for(i=0;i<10;i++){
		printf("Informe um valor: ");
		scanf("%d", &vet[i]);
	}
	
	for(i=0;i<5;i++){
		n = vet[i];
		vet[i] = vet[9-i];
		vet[9-i] = n;
	}
	
	for(i=0;i<10;i++){
		printf("\n[%d] - [%d]",i, vet[i]);
	}
	
	return 0;
}
