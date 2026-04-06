#include <stdlib.h>
#include <stdio.h>

/*
QUESTÃO BÔNUS:
- Peça para o usuário digitar o tamanho de uma matriz
- Aloque ela
- Preencha com números que o usuário desejar
- Logo após crie uma função que receba essa matriz
- Aloque uma nova matriz
- Preencha ela com o inverso da matriz original
- Retorne a nova matriz alocada
- No fim imprima ambas matrizes

Exemplo:
Matriz principal: 
1, 2, 3 
4, 5, 6 
7, 8, 9 

Matriz invertida: 
9, 8, 7 
6, 5, 4 
3, 2, 1 
*/

// Funcao para alocar uma matriz dinamicamente
int **alocar_matriz(int linhas, int colunas){
	// Alocar vetor de ponteiros
	int **matriz = (int **) malloc(linhas * sizeof(int *));
	
	if (!matriz){
		printf("Erro na alocacao de linhas!\n");
		return NULL;
	}
	
	// Alocar cada linha
	for (int i = 0; i < linhas; i++){
		matriz[i] = (int *) malloc(colunas * sizeof(int));
		
		if (!matriz[i]){
			printf("Erro na alocacao de colunas!\n");
			for (int j = 0; j < i; j++){
				free(matriz[j]);
			}
			free(matriz);
			return NULL;
		}
	}
	
	return matriz;
}

// Funcao para inverter a matriz
int **inverter_matriz(int **matriz_original, int linhas, int colunas){
	// Alocar matriz invertida
	int **matriz_invertida = alocar_matriz(linhas, colunas);
	
	if (!matriz_invertida){
		return NULL;
	}
	
	// Preencher com elementos invertidos
	for (int i = 0; i < linhas; i++){
		for (int j = 0; j < colunas; j++){
			// Copiar elemento da posição invertida
			matriz_invertida[i][j] = matriz_original[linhas - 1 - i][colunas - 1 - j];
		}
	}
	
	return matriz_invertida;
}

// Funcao para exibir a matriz
void exibir_matriz(int **matriz, int linhas, int colunas, char *titulo){
	printf("\n%s:\n", titulo);
	for (int i = 0; i < linhas; i++){
		for (int j = 0; j < colunas; j++){
			printf("%d", matriz[i][j]);
			if (j < colunas - 1) printf(", ");
		}
		printf("\n");
	}
}

// Funcao para liberar a matriz
void liberar_matriz(int **matriz, int linhas){
	if (matriz != NULL){
		for (int i = 0; i < linhas; i++){
			free(matriz[i]);
		}
		free(matriz);
	}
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
	
	// Alocar a matriz principal
	printf("\nAlocando matriz principal...\n");
	int **matriz_principal = alocar_matriz(linhas, colunas);
	
	if (!matriz_principal){
		return 1;
	}
	
	printf("Matriz alocada com sucesso!\n");
	
	// Preencher a matriz principal
	printf("\nPreencha a matriz principal:\n");
	for (int i = 0; i < linhas; i++){
		for (int j = 0; j < colunas; j++){
			printf("Digite o valor para posicao [%d][%d]: ", i, j);
			scanf("%d", &matriz_principal[i][j]);
		}
	}
	
	// Inverter a matriz
	printf("\nInvertendo matriz...\n");
	int **matriz_invertida = inverter_matriz(matriz_principal, linhas, colunas);
	
	if (!matriz_invertida){
		liberar_matriz(matriz_principal, linhas);
		return 1;
	}
	
	// Exibir ambas as matrizes
	exibir_matriz(matriz_principal, linhas, colunas, "Matriz principal");
	exibir_matriz(matriz_invertida, linhas, colunas, "Matriz invertida");
	
	// Liberar memoria
	printf("\nLiberando memoria...\n");
	liberar_matriz(matriz_principal, linhas);
	liberar_matriz(matriz_invertida, linhas);
	printf("Memoria desalocada com sucesso!\n");
	
	return 0;
}
