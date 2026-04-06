#include <stdlib.h>
#include <stdio.h>

/*
Questão 6:
- Faça uma função que receba um número inteiro
- Dentro dela aloque um vetor de inteiros com tamanho respectivo do número
- Retorne essa alocação
- Preencha ele fora da função
- Imprima

Exemplo:
Entrada: Tamanho vetor: 10 
1,2,3,4,5,6,7,8,9,10 
Saída: "1 2 3 4 5 6 7 8 9 10" 
Entrada: Tamanho: 5 
5, 4, 3, 2, 1 
Saída: "5 4 3 2 1" 
*/

// Funcao para alocar e retornar um vetor
int *alocar_vetor(int tamanho){
	// Alocar memoria para o vetor
	int *vet = (int *) malloc(tamanho * sizeof(int));
	
	// Verificar se alocacao foi bem sucedida
	if (!vet){
		printf("Erro na alocacao!\n");
		return NULL;
	}
	
	// Retornar o ponteiro para o vetor alocado
	return vet;
}

// Funcao para mostrar o vetor
void mostrar_vetor(int *vet, int tamanho){
	printf("Saida: \"");
	for (int i = 0; i < tamanho; i++){
		printf("%d", vet[i]);
		if (i < tamanho - 1) printf(" ");
	}
	printf("\"\n");
}

int main(){
	int tamanho;
	
	// Pedir tamanho do vetor
	printf("Tamanho do vetor: ");
	scanf("%d", &tamanho);
	
	// Verificar se tamanho eh valido
	if (tamanho <= 0){
		printf("Tamanho invalido!\n");
		return 1;
	}
	
	// Chamar funcao de alocacao
	int *vetor = alocar_vetor(tamanho);
	
	// Verificar se alocacao foi bem sucedida
	if (!vetor){
		return 1;
	}
	
	// Preencher o vetor
	printf("Digite %d numeros:\n", tamanho);
	for (int i = 0; i < tamanho; i++){
		printf("Posicao [%d]: ", i);
		scanf("%d", &vetor[i]);
	}
	
	// Mostrar o vetor
	mostrar_vetor(vetor, tamanho);
	
	// Liberar memoria alocada
	free(vetor);
	
	return 0;
}
