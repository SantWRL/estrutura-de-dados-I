#include <stdlib.h>
#include <stdio.h>
#include <time.h>

/*
Questão 15:
- Seguindo o mesmo da questão anterior
- Só que agora deverá usar alocação dinâmica para criar a matriz
*/

// Funcao para alocar uma matriz dinamicamente
int **alocar_matriz(int linhas, int colunas){
	// Alocar vetor de ponteiros
	int **matriz = (int **) malloc(linhas * sizeof(int *));
	
	// Verificar se alocacao foi bem sucedida
	if (!matriz){
		printf("Erro na alocacao de linhas!\n");
		return NULL;
	}
	
	// Alocar cada linha
	for (int i = 0; i < linhas; i++){
		matriz[i] = (int *) malloc(colunas * sizeof(int));
		
		if (!matriz[i]){
			printf("Erro na alocacao de colunas!\n");
			// Liberar linhas alocadas anteriormente
			for (int j = 0; j < i; j++){
				free(matriz[j]);
			}
			free(matriz);
			return NULL;
		}
	}
	
	return matriz;
}

// Funcao para preencher a matriz com numeros aleatorios
void preencher_matriz(int **matriz, int linhas, int colunas){
	srand(time(NULL));
	
	for (int i = 0; i < linhas; i++){
		for (int j = 0; j < colunas; j++){
			matriz[i][j] = (rand() % 100) + 1; // Numeros de 1 a 100
		}
	}
}

// Funcao para exibir a matriz
void exibir_matriz(int **matriz, int linhas, int colunas){
	printf("\nMatriz %dx%d:\n", linhas, colunas);
	for (int i = 0; i < linhas; i++){
		for (int j = 0; j < colunas; j++){
			printf("%3d ", matriz[i][j]);
		}
		printf("\n");
	}
}

// Funcao para liberar a matriz
void liberar_matriz(int **matriz, int linhas){
	for (int i = 0; i < linhas; i++){
		free(matriz[i]);
	}
	free(matriz);
	printf("Matriz desalocada com sucesso!\n");
}

int main(){
	int linhas, colunas;
	
	// Pedir dimensoes da matriz
	printf("Digite o numero de linhas: ");
	scanf("%d", &linhas);
	
	printf("Digite o numero de colunas: ");
	scanf("%d", &colunas);
	
	// Verificar se dimensoes sao validas
	if (linhas <= 0 || colunas <= 0){
		printf("Dimensoes invalidas!\n");
		return 1;
	}
	
	// Alocar a matriz
	printf("\nAlocando matriz...\n");
	int **matriz = alocar_matriz(linhas, colunas);
	
	// Verificar se alocacao foi bem sucedida
	if (!matriz){
		return 1;
	}
	
	printf("Matriz alocada com sucesso!\n");
	
	// Preencher a matriz
	printf("Preenchendo matriz com numeros aleatorios...\n");
	preencher_matriz(matriz, linhas, colunas);
	
	// Exibir a matriz
	exibir_matriz(matriz, linhas, colunas);
	
	// Liberar memoria
	printf("\nLiberando memoria...\n");
	liberar_matriz(matriz, linhas);
	
	return 0;
}
