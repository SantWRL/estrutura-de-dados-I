#include <stdlib.h>
#include <stdio.h>

/*
Questão 3:
- Faça um programa de verificação de erro de alocação
- Inicie um ponteiro inteiro = NULL
- Em outra variável inteira armazena um número aleatório
- Logo após aloque um inteiro no ponteiro
- Faça um if para verificar se a alocação foi bem sucedida
- Caso falhe o ponteiro deverá ficar igual a NULL
- Caso não falhe COPIE o número digitado para a alocação e imprima sucesso
- Em caso de falha deverá imprimir falha e fechar o programa
- É difícil que a alocação falhe em programas simples, mas é necessário verificar sempre
- Recomendo fazer uma função separada para verificar alocação

Exemplo:
Entrada: Não precisa de entrada 
Saída: Sucesso 
Entrada: 
Saída: Falha 
*/

// Funcao para verificar a alocacao de memoria
int verificar_alocacao(int **ptr, int valor){
	// Alocar memoria para um inteiro
	*ptr = (int *) malloc(sizeof(int));
	
	// Verificar se a alocacao foi bem sucedida
	if (*ptr == NULL){
		printf("Falha\n");
		return 0; // Falha
	}
	
	// Copiar o valor para a memoria alocada
	**ptr = valor;
	printf("Sucesso\n");
	return 1; // Sucesso
}

int main(){
	int *ptr = NULL;
	int numero = 42; // Numero qualquer
	
	printf("Tentando alocar memoria para um inteiro...\n");
	
	// Chamar funcao de verificacao
	if (verificar_alocacao(&ptr, numero)){
		printf("Valor armazenado na memoria: %d\n", *ptr);
		
		// Liberar a memoria alocada
		free(ptr);
		ptr = NULL;
		printf("Memoria desalocada com sucesso!\n");
	}
	else {
		printf("Nao foi possivel alocar memoria. Encerrando...\n");
		return 1; // Encerrar com erro
	}
	
	return 0;
}
