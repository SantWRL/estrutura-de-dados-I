#include <stdlib.h>
#include <stdio.h>
#include <time.h>

/*
Questão 14:
- Faça um programa que simule uma matriz
- Inicie (sem alocação) um vetor de ponteiros para inteiros com 5 posições
- E em cada posição aloque mais 5 posições
- Preencha cada posição com algum número aleatório
- Imprima
*/

int main(){
	// Inicializar vetor de ponteiros (sem alocacao dinamica)
	int *matriz[5]; // Vetor de 5 ponteiros para inteiros
	
	int linhas = 5;
	int colunas = 5;
	
	// Alocar memoria para cada linha
	for (int i = 0; i < linhas; i++){
		matriz[i] = (int *) malloc(colunas * sizeof(int));
		
		// Verificar se alocacao foi bem sucedida
		if (!matriz[i]){
			printf("Erro na alocacao!\n");
			return 1;
		}
	}
	
	// Preencher a matriz com numeros aleatorios
	srand(time(NULL));
	
	printf("Preenchendo matriz com numeros aleatorios...\n\n");
	
	for (int i = 0; i < linhas; i++){
		for (int j = 0; j < colunas; j++){
			matriz[i][j] = (rand() % 100) + 1; // Numeros de 1 a 100
		}
	}
	
	// Exibir a matriz
	printf("Matriz 5x5:\n");
	for (int i = 0; i < linhas; i++){
		for (int j = 0; j < colunas; j++){
			printf("%3d ", matriz[i][j]);
		}
		printf("\n");
	}
	
	// Liberar memoria alocada
	printf("\nLiberando memoria...\n");
	for (int i = 0; i < linhas; i++){
		free(matriz[i]);
	}
	
	printf("Memoria desalocada com sucesso!\n");
	
	return 0;
}
