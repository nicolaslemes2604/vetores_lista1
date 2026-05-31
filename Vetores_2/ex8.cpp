#include <stdio.h>

int main(){
	int t,vet[500],i, cont;
	
	cont = 0;
	
	do{
		printf("Informe um valor T: ");
		scanf("%d",&t);
	}while(t < 2 || t > 50);
	
	for(i=0;i<500;i++){
		if(cont == t){
			cont=0;
		}
		vet[i] = cont;
		cont++;
	}
	
	for(i=0;i<500;i++){
		printf("\n[%d] - [%d]",i, vet[i]);
	}
	
	return 0;
}
