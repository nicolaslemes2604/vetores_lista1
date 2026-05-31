#include <stdio.h>

int main(){
		
	int vet[10], vet_fat[10], i, valor;
	
	for(i=0;i<10;i++){
		printf("Informe um valor: ");
		scanf("%d",&valor);
		if(valor >= 0){
			vet[i] = valor;
		}else{
			while(valor < 0){	
				printf("\nPor favor, informe um numero n negativo: ");
				scanf("%d",&valor);
			}
		}
	}
	
	for(i=0;i<10;i++){
		valor = 0;
		vet_fat[i] = 1;
		
		if(vet[i] == 0 || vet[i] == 1){
			vet_fat[i] = 1;
		}else{
			valor = vet[i];
			while(valor > 1){
				vet_fat[i]*=valor;
				valor--;
			}
		}
			printf("\nVetoria de %d igual a %d",vet[i],vet_fat[i]);
	}
	
	
	return 0;
}
