#include <stdlib.h>
#include <stdio.h>
#include <string.h>

/*
Questão 8:
- Faça um programa que aloque um vetor de char do tamanho que o usuário desejar
- Escreva uma palavra para preencher tal vetor
- Deve imprimir a mesma palavra de forma invertida

Exemplo:
Entrada: Tamanho: 50 
"Abóbora" 
*/

// Funcao para alocar memoria para a palavra
char *alocar_palavra(int tamanho){
	char *palavra = (char *) malloc(tamanho * sizeof(char));
	
	// Verificar se alocacao foi bem sucedida
	if (!palavra){
		printf("Erro na alocacao!\n");
		return NULL;
	}
	
	return palavra;
}

// Funcao para inverter a palavra
void inverter_palavra(char *palavra){
	int tamanho = strlen(palavra);
	
	// Remover quebra de linha se existir
	if (palavra[tamanho - 1] == '\n'){
		palavra[tamanho - 1] = '\0';
		tamanho--;
	}
	
	printf("Palavra original: %s\n", palavra);
	printf("Palavra invertida: ");
	
	// Imprimir de tras para frente
	for (int i = tamanho - 1; i >= 0; i--){
		printf("%c", palavra[i]);
	}
	printf("\n");
}

int main(){
	int tamanho;
	
	// Pedir tamanho do vetor
	printf("Tamanho: ");
	scanf("%d", &tamanho);
	
	// Verificar se tamanho eh valido
	if (tamanho <= 0){
		printf("Tamanho invalido!\n");
		return 1;
	}
	
	// Chamar funcao de alocacao
	char *palavra = alocar_palavra(tamanho);
	
	// Verificar se alocacao foi bem sucedida
	if (!palavra){
		return 1;
	}
	
	// Limpar buffer
	getchar();
	
	// Ler a palavra do usuario
	printf("Digite uma palavra: ");
	fgets(palavra, tamanho, stdin);
	
	// Inverter e mostrar
	inverter_palavra(palavra);
	
	// Liberar memoria alocada
	free(palavra);
	
	return 0;
}
