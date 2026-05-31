#include <stdio.h>

int main(){
	
	int vet[10], i;
	
	for(i=0;i<10;i++){
		printf("Informe um valor: ");
		scanf("%d",&vet[i]);
	}
	
	for(i=0;i<10;i++){
		if(vet[i]<=10){
			printf("\n[%d] - [%d]",i, vet[i]);
		}
	}
	
	return 0;
}
