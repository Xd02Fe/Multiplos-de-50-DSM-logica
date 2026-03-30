#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int inicio, fim;
	printf("Digite o valor inicial: ");
	scanf("%d", &inicio);
	printf("Digite o valor final: ");
	scanf("%d", &fim);
	
	if(fim < inicio){
		int temp = inicio;
		inicio = fim;
		fim = temp;
	}
	
	for(int cont = inicio; cont <= fim; cont++) {
		if(cont % 50 == 0) {
			printf("%d\n", cont);
		}
	}
	return 0;
}