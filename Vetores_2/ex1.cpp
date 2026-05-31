#include <stdio.h>

int main(){
	
	int vet[20], i, soma, cont;
	float media;
	
	cont = 0;
	media = 0;
	soma = 0;
	
	for(i=0;i<20;i++){
		printf("Informe um valor: ");
		scanf("%d",&vet[i]);
		if(i%2 == 0){
			media+=vet[i];
			cont++;
		}else{
			soma+=vet[i];
		}
	}
	
	media = (float) media/cont;
	
	printf("A media dos pares eh %.2f", media);
	printf("\nA soma dos impares eh %d", soma);
	
	
	return 0;
}
