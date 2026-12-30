#include <stdio.h>

void main(){
	FILE *arq = fopen("notas.txt", "w");
	if(arq == NULL){
		perror("deu merda nada de arquivo");
		return;
	}
	fprintf(arq, "hello world!");
	
	fclose(arq);
}
