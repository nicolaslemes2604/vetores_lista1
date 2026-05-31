#include <stdio.h>

int main(){
	
	float vet[100],x;
	int i;
	printf("INFORME UM VALOR: ");
	scanf("%f",&x);
	
	vet[0] = x;
	
	for(i=1;i<100;i++){
		vet[i] = vet[i-1]/2;
	}
	
	for(i=0;i<100;i++){
		printf("\n[%d] - [%f]",i, vet[i]);
	}
	
	return 0;
}
