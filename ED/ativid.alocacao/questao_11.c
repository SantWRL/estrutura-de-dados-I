#include <stdlib.h>
#include <stdio.h>
#include <time.h>

/*
Questão 11:
- Faça uma função que receba 3 vetores inteiros
- No main aloque um vetor de inteiros tamanho 10 e inicie 2 ponteiros de inteiros = NULL
- Preencha o vetor com números aleatórios
- A função deve ler o vetor e contar a quantidade de números ímpares e pares
- Dentro dela alocar nos dois vetores respectivos a quantidade de números
- Preencher eles com os números
- Caso seja 0 a quantidade, mantenha o vetor = NULL
- Logo após imprima os vetores e o tamanho fora da função

Exemplo:
Entrada: Vetor principal: 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 
Saída: Vetor principal: "1 2 3 4 5 6 7 8 9 10" 
Vetor par: "2 4 6 8 10" 
Vetor ímpar: "1 3 5 7 9" 
*/

// Funcao para separar numeros pares e impares
void separar_pares_impares(int *vet_principal, int tamanho, int **vet_pares, int **vet_impares, int *tamanho_pares, int *tamanho_impares){
	// Inicializar contadores
	int contador_pares = 0, contador_impares = 0;
	
	// Primeira passagem: contar pares e impares
	for (int i = 0; i < tamanho; i++){
		if (vet_principal[i] % 2 == 0){
			contador_pares++;
		}
		else {
			contador_impares++;
		}
	}
	
	// Alocar vetores apenas se houver elementos
	if (contador_pares > 0){
		*vet_pares = (int *) malloc(contador_pares * sizeof(int));
		if (!*vet_pares){
			printf("Erro na alocacao de pares!\n");
			return;
		}
	}
	else {
		*vet_pares = NULL;
	}
	
	if (contador_impares > 0){
		*vet_impares = (int *) malloc(contador_impares * sizeof(int));
		if (!*vet_impares){
			printf("Erro na alocacao de impares!\n");
			free(*vet_pares);
			return;
		}
	}
	else {
		*vet_impares = NULL;
	}
	
	// Segunda passagem: preencher vetores
	int indice_pares = 0, indice_impares = 0;
	
	for (int i = 0; i < tamanho; i++){
		if (vet_principal[i] % 2 == 0){
			(*vet_pares)[indice_pares] = vet_principal[i];
			indice_pares++;
		}
		else {
			(*vet_impares)[indice_impares] = vet_principal[i];
			indice_impares++;
		}
	}
	
	// Atualizar tamanhos
	*tamanho_pares = contador_pares;
	*tamanho_impares = contador_impares;
}

// Funcao para mostrar o vetor
void mostrar_vetor(int *vet, int tamanho){
	if (vet == NULL){
		printf("NULL");
		return;
	}
	
	printf("\"");
	for (int i = 0; i < tamanho; i++){
		printf("%d", vet[i]);
		if (i < tamanho - 1) printf(" ");
	}
	printf("\"");
}

int main(){
	int tamanho_principal = 10;
	int *vet_principal = NULL;
	int *vet_pares = NULL;
	int *vet_impares = NULL;
	int tamanho_pares = 0, tamanho_impares = 0;
	
	// Alocar e inicializar vetor principal com numeros aleatorios
	vet_principal = (int *) malloc(tamanho_principal * sizeof(int));
	
	if (!vet_principal){
		printf("Erro na alocacao!\n");
		return 1;
	}
	
	// Preencher com numeros aleatorios
	srand(time(NULL));
	for (int i = 0; i < tamanho_principal; i++){
		vet_principal[i] = (rand() % 20) + 1; // Numeros de 1 a 20
	}
	
	// Exibir vetor principal
	printf("Vetor principal: ");
	mostrar_vetor(vet_principal, tamanho_principal);
	printf("\n");
	
	// Chamar funcao de separacao
	separar_pares_impares(vet_principal, tamanho_principal, &vet_pares, &vet_impares, &tamanho_pares, &tamanho_impares);
	
	// Exibir vetores de pares e impares
	printf("Vetor par: ");
	mostrar_vetor(vet_pares, tamanho_pares);
	printf("\n");
	
	printf("Vetor impar: ");
	mostrar_vetor(vet_impares, tamanho_impares);
	printf("\n");
	
	// Liberar memoria alocada
	free(vet_principal);
	if (vet_pares != NULL) free(vet_pares);
	if (vet_impares != NULL) free(vet_impares);
	
	return 0;
}
