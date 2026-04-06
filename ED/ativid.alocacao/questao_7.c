#include <stdlib.h>
#include <stdio.h>

/*
Questão 7:
- Faça uma função que receba um vetor de inteiros de tamanho 10
- Dentro dela aloque um vetor que irá copiar o vetor original
- Só que sem repetir os números dentro dele
- Logo após retorne o vetor alocado
- Imprima os dois vetores e o tamanho do novo vetor

Exemplo:
Entrada: Vetor principal: 1, 2, 3, 4, 5, 6, 7, 7, 9, 9 
Saída: Vetor principal: 1, 2, 3, 4, 5, 6, 7, 7, 9, 9 
Vetor sem repetições: 1, 2, 3, 4, 5, 6, 7, 9 (Tamanho 8) 
Entrada: Vetor principal: 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 
Saída: Vetor principal: 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 
Vetor sem repetições: 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 (Tamanho 10) 
*/

// Funcao para remover duplicatas de um vetor
int *remover_duplicatas(int *vet_original, int tamanho_original, int *novo_tamanho){
	// Alocar memoria para o novo vetor (pior caso: todos diferentes)
	int *vet_sem_rep = (int *) malloc(tamanho_original * sizeof(int));
	
	// Verificar se alocacao foi bem sucedida
	if (!vet_sem_rep){
		printf("Erro na alocacao!\n");
		return NULL;
	}
	
	int contador = 0;
	
	// Percorrer o vetor original
	for (int i = 0; i < tamanho_original; i++){
		int encontrou = 0;
		
		// Verificar se o elemento ja existe no novo vetor
		for (int j = 0; j < contador; j++){
			if (vet_original[i] == vet_sem_rep[j]){
				encontrou = 1;
				break;
			}
		}
		
		// Se nao encontrou, adicionar ao novo vetor
		if (!encontrou){
			vet_sem_rep[contador] = vet_original[i];
			contador++;
		}
	}
	
	// Passar o novo tamanho por referencia
	*novo_tamanho = contador;
	
	// Realocar para o tamanho exato
	int *resultado = (int *) malloc(contador * sizeof(int));
	if (!resultado){
		printf("Erro na realocacao!\n");
		free(vet_sem_rep);
		return NULL;
	}
	
	for (int i = 0; i < contador; i++){
		resultado[i] = vet_sem_rep[i];
	}
	
	free(vet_sem_rep);
	
	return resultado;
}

// Funcao para mostrar o vetor
void mostrar_vetor(int *vet, int tamanho){
	for (int i = 0; i < tamanho; i++){
		printf("%d", vet[i]);
		if (i < tamanho - 1) printf(", ");
	}
}

int main(){
	int tamanho = 10;
	
	// Alocar memoria para o vetor original
	int *vet_principal = (int *) malloc(tamanho * sizeof(int));
	
	// Verificar se alocacao foi bem sucedida
	if (!vet_principal){
		printf("Erro na alocacao!\n");
		return 1;
	}
	
	// Preencher o vetor principal
	printf("Digite 10 numeros para o vetor principal:\n");
	for (int i = 0; i < tamanho; i++){
		printf("Posicao [%d]: ", i);
		scanf("%d", &vet_principal[i]);
	}
	
	// Exibir vetor principal
	printf("\nVetor principal: ");
	mostrar_vetor(vet_principal, tamanho);
	printf("\n");
	
	// Chamar funcao para remover duplicatas
	int novo_tamanho;
	int *vet_sem_repeticao = remover_duplicatas(vet_principal, tamanho, &novo_tamanho);
	
	// Verificar se funcao foi bem sucedida
	if (!vet_sem_repeticao){
		free(vet_principal);
		return 1;
	}
	
	// Exibir vetor sem repeticoes
	printf("Vetor sem repeticoes: ");
	mostrar_vetor(vet_sem_repeticao, novo_tamanho);
	printf(" (Tamanho %d)\n", novo_tamanho);
	
	// Liberar memoria alocada
	free(vet_principal);
	free(vet_sem_repeticao);
	
	return 0;
}
