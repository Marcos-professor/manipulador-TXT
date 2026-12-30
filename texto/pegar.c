#include <stdio.h>

void main(){
	FILE *arq = fopen("dados.txt","r");
	if(arq == NULL){
		perror("deu merda!");
		return;
	}

	char nome[64];
	int idade;

	while (fscanf(arq, "%63s %d", nome, &idade) == 2){
		printf("Nome: %s | Idade: %d\n", nome, idade);
	}

	fclose(arq);
}
