#include <stdlib.h>
#include <stdio.h>

/*
Questão 9:
- Faça uma função que receba 2 vetores inteiro
- Dentro dela aloque um terceiro vetor que o tamanho seja igual a soma dos tamanho dos dois vetores
- Concatene os dois vetores nesse terceiro vetor
- Retorne o vetor concatenado
- Imprima

Exemplo:
Entrada: Vetor 1: 1, 2, 3 
Vetor 2: 4, 5, 6 
Saída: Vetor concatenado: "1, 2, 3, 4, 5, 6" 
*/

// Funcao para concatenar dois vetores
int *concatenar_vetores(int *vet1, int tamanho1, int *vet2, int tamanho2, int *tamanho_resultado){
	// Calcular tamanho do novo vetor
	int novo_tamanho = tamanho1 + tamanho2;
	
	// Alocar memoria para o novo vetor
	int *vet_concatenado = (int *) malloc(novo_tamanho * sizeof(int));
	
	// Verificar se alocacao foi bem sucedida
	if (!vet_concatenado){
		printf("Erro na alocacao!\n");
		return NULL;
	}
	
	// Copiar elementos do primeiro vetor
	for (int i = 0; i < tamanho1; i++){
		vet_concatenado[i] = vet1[i];
	}
	
	// Copiar elementos do segundo vetor
	for (int i = 0; i < tamanho2; i++){
		vet_concatenado[tamanho1 + i] = vet2[i];
	}
	
	// Retornar tamanho do novo vetor por referencia
	*tamanho_resultado = novo_tamanho;
	
	return vet_concatenado;
}

// Funcao para mostrar o vetor
void mostrar_vetor(int *vet, int tamanho){
	for (int i = 0; i < tamanho; i++){
		printf("%d", vet[i]);
		if (i < tamanho - 1) printf(", ");
	}
	printf("\n");
}

int main(){
	int tamanho1, tamanho2;
	
	// Pedir tamanho do primeiro vetor
	printf("Digite o tamanho do vetor 1: ");
	scanf("%d", &tamanho1);
	
	// Pedir tamanho do segundo vetor
	printf("Digite o tamanho do vetor 2: ");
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
	
	// Exibir vetores originais
	printf("\nVetor 1: ");
	mostrar_vetor(vet1, tamanho1);
	
	printf("Vetor 2: ");
	mostrar_vetor(vet2, tamanho2);
	
	// Chamar funcao de concatenacao
	int tamanho_concatenado;
	int *vet_concatenado = concatenar_vetores(vet1, tamanho1, vet2, tamanho2, &tamanho_concatenado);
	
	// Verificar se funcao foi bem sucedida
	if (!vet_concatenado){
		free(vet1);
		free(vet2);
		return 1;
	}
	
	// Exibir vetor concatenado
	printf("\nVetor concatenado: \"");
	for (int i = 0; i < tamanho_concatenado; i++){
		printf("%d", vet_concatenado[i]);
		if (i < tamanho_concatenado - 1) printf(", ");
	}
	printf("\"\n");
	
	// Liberar memoria alocada
	free(vet1);
	free(vet2);
	free(vet_concatenado);
	
	return 0;
}
