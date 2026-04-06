#include <stdlib.h>
#include <stdio.h>

/*
Questão 10:
- Faça uma função que receba um vetor de inteiro (não precisa alocar)
- E dois inteiros, que indicam a posição no vetor
- A função deverá alocar um sub-vetor de inteiro
- Preencher com os números indicados nas posições
- Deverá retornar esse sub-vetor e imprimir
- Caso os números sejam inválidos de alguma forma, a função deve retornar NULL

Exemplo:
Entrada: Vetor: 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 
Posições: 2, 5 
Saída: "3, 4, 5, 6" 
Entrada: Vetor: 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 
Posições: 2, 20 
Saída: NULL 
*/

// Funcao para extrair sub-vetor
int *extrair_subvetor(int *vet, int tamanho_vet, int pos_inicio, int pos_fim, int *tamanho_subvetor){
	// Validar posicoes
	if (pos_inicio < 0 || pos_fim >= tamanho_vet || pos_inicio > pos_fim){
		printf("Posicoes invalidas!\n");
		return NULL;
	}
	
	// Calcular tamanho do sub-vetor
	int novo_tamanho = pos_fim - pos_inicio + 1;
	
	// Alocar memoria para o sub-vetor
	int *subvetor = (int *) malloc(novo_tamanho * sizeof(int));
	
	// Verificar se alocacao foi bem sucedida
	if (!subvetor){
		printf("Erro na alocacao!\n");
		return NULL;
	}
	
	// Copiar elementos do intervalo
	for (int i = 0; i < novo_tamanho; i++){
		subvetor[i] = vet[pos_inicio + i];
	}
	
	// Retornar tamanho do sub-vetor por referencia
	*tamanho_subvetor = novo_tamanho;
	
	return subvetor;
}

// Funcao para mostrar o vetor
void mostrar_vetor(int *vet, int tamanho){
	for (int i = 0; i < tamanho; i++){
		printf("%d", vet[i]);
		if (i < tamanho - 1) printf(", ");
	}
}

int main(){
	int tamanho;
	
	// Pedir tamanho do vetor
	printf("Digite o tamanho do vetor: ");
	scanf("%d", &tamanho);
	
	// Verificar se tamanho eh valido
	if (tamanho <= 0){
		printf("Tamanho invalido!\n");
		return 1;
	}
	
	// Alocar memoria para o vetor
	int *vet = (int *) malloc(tamanho * sizeof(int));
	
	// Verificar se alocacao foi bem sucedida
	if (!vet){
		printf("Erro na alocacao!\n");
		return 1;
	}
	
	// Preencher o vetor
	printf("Digite %d elementos para o vetor:\n", tamanho);
	for (int i = 0; i < tamanho; i++){
		printf("Posicao [%d]: ", i);
		scanf("%d", &vet[i]);
	}
	
	// Exibir vetor original
	printf("\nVetor: ");
	mostrar_vetor(vet, tamanho);
	printf("\n");
	
	// Pedir posicoes
	int pos_inicio, pos_fim;
	printf("\nDigite a posicao inicial: ");
	scanf("%d", &pos_inicio);
	
	printf("Digite a posicao final: ");
	scanf("%d", &pos_fim);
	
	// Chamar funcao de extracao
	int tamanho_subvetor;
	int *subvetor = extrair_subvetor(vet, tamanho, pos_inicio, pos_fim, &tamanho_subvetor);
	
	// Verificar se funcao foi bem sucedida
	if (subvetor == NULL){
		printf("Saida: NULL\n");
	}
	else {
		printf("\nSaida: \"");
		mostrar_vetor(subvetor, tamanho_subvetor);
		printf("\"\n");
		
		// Liberar memoria do sub-vetor
		free(subvetor);
	}
	
	// Liberar memoria do vetor original
	free(vet);
	
	return 0;
}
