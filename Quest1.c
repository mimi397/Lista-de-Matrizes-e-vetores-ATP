#include<stdio.h>
#include<locale.h>

int main(){
	
	setlocale(LC_ALL,"portuguese");
	int num[10], i, maior, posicao;
	
	printf("Digite um número inteiro: \n");
	for(i =0; i<10; i++){
		printf("Números %d: \n", i +1);
		scanf("%d", &num[i]);
	}
	printf("Os números que você digitou foram.\n");
	for(i =0; i<10; i++){
		printf("%d.\n", num[i]);
	}
	maior = num[0];
	posicao = 0;
	
	for(i=1; i<10; i++){
		if(num[i]>maior){
			maior = num[i];
			posicao = 1;
		}
	}
	printf("O maior número é %d.\n", maior);
	printf("Ele está na posição %d.\n", posicao);
	
	return 0;
}
