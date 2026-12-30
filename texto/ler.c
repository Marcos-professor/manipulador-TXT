#include <stdio.h>

void main(){
	FILE *arq = fopen("notas.txt","r");
	if(arq == NULL){
		perror("deu merda na leitura");
		return;
	}
	char texto[256];
	while(fgets(texto, sizeof(texto), arq) != NULL){
		printf("%s", texto);
	}
	fclose(arq);
}

