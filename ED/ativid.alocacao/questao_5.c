#include <stdlib.h>
#include <stdio.h>

/*
Questão 5:
- Faça uma função que receba dois vetores de inteiros utilizando ponteiros e seus tamanhos respectivos
- A função deve somar todos os números dos vetores
- Comparar o resultado para saber qual vetor tem a soma maior
- Retornar 1 para o primeiro vetor seja o maior
- Retornar 2 para caso seja o segundo vetor o maior
- Retornar 0 para ambos iguais
- Imprimir tal resultado no main
- O vetor deve ser alocado no main
- Solicitar ao usuário digitar o tamanho do vetor

Exemplo:
Entrada: Tamanho vetor 1: 10 
Tamanho vetor 2: 5 
soma vetor 1 > vetor 2 
Saída: 1, "A soma do vetor 1 é maior que o vetor 2" 
Entrada: Tamanho vetor 1: 15 
Tamanho vetor 2: 5 
soma vetor 1 = vetor 2 
Saída: 0, "Ambos vetores têm a mesma soma" 
*/

// Funcao para comparar soma de dois vetores
int comparar_somas(int *vet1, int tamanho1, int *vet2, int tamanho2){
	// Calcular soma do primeiro vetor
	int soma1 = 0;
	for (int i = 0; i < tamanho1; i++){
		soma1 += vet1[i];
	}
	
	// Calcular soma do segundo vetor
	int soma2 = 0;
	for (int i = 0; i < tamanho2; i++){
		soma2 += vet2[i];
	}
	
	// Comparar e retornar resultado
	if (soma1 > soma2)
		return 1; // Vetor 1 é maior
	else if (soma1 < soma2)
		return 2; // Vetor 2 é maior
	else
		return 0; // Somas iguais
}

int main(){
	int tamanho1, tamanho2;
	
	// Pedir tamanho dos vetores
	printf("Tamanho vetor 1: ");
	scanf("%d", &tamanho1);
	
	printf("Tamanho vetor 2: ");
	scanf("%d", &tamanho2);
	
	// Verificar se tamanhos sao validos
	if (tamanho1 <= 0 || tamanho2 <= 0){
		printf("Tamanhos invalidos!\n");
		return 1;
	}
	
	// Alocar memoria para os vetores
	int *vet1 = (int *) malloc(tamanho1 * sizeof(int));
	int *vet2 = (int *) malloc(tamanho2 * sizeof(int));
	
	// Verificar se alocacao foi bem sucedida
	if (!vet1 || !vet2){
		printf("Erro na alocacao!\n");
		free(vet1);
		free(vet2);
		return 1;
	}
	
	// Preencher primeiro vetor
	printf("\nDigite os elementos do vetor 1:\n");
	for (int i = 0; i < tamanho1; i++){
		printf("Posicao [%d]: ", i);
		scanf("%d", &vet1[i]);
	}
	
	// Preencher segundo vetor
	printf("\nDigite os elementos do vetor 2:\n");
	for (int i = 0; i < tamanho2; i++){
		printf("Posicao [%d]: ", i);
		scanf("%d", &vet2[i]);
	}
	
	// Chamar funcao de comparacao
	int resultado = comparar_somas(vet1, tamanho1, vet2, tamanho2);
	
	// Imprimir resultado
	printf("\nSaida: %d, ", resultado);
	
	if (resultado == 1){
		printf("\"A soma do vetor 1 eh maior que o vetor 2\"\n");
	}
	else if (resultado == 2){
		printf("\"A soma do vetor 2 eh maior que o vetor 1\"\n");
	}
	else {
		printf("\"Ambos vetores tem a mesma soma\"\n");
	}
	
	// Liberar memoria alocada
	free(vet1);
	free(vet2);
	
	return 0;
}
