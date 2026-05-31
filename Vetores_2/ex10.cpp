#include <stdio.h>

int main(){
	
	int v, i,menor;
	
	menor = 1000;
	
	printf("Informe um valor n: ");
	scanf("%d",&v);
	
	int vet[v];
	
	for(i=0;i<v;i++){
		printf("Informe um valor x: ");
		scanf("%d",&vet[i]);
	}
	
	for(i=0; i<v; i++){
		if(vet[i] <= menor){
			menor = vet[i];
		}
	}
	
	printf("O menor valor eh %d",menor);
	
	return 0;
}
