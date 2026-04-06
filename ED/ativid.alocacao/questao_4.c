#include <stdlib.h>
#include <stdio.h>

/*
Questão 4:
- Faça uma função que receba dois números inteiros
- Retorne o maior número ou o mesmo caso seja igual
- Deverá alocar os dois números no main
- Passar para a função
- Imprimir o retorno da função

Exemplo:
Entrada: 10 , 50 
Saída: 50 
Entrada: 30, 10 
Saída: 30 
*/

// Funcao para encontrar o maior entre dois numeros
int encontrar_maior(int *a, int *b){
	// Desreferenciar os ponteiros e comparar
	return (*a > *b) ? *a : *b;
}

int main(){
	// Alocar memoria para dois inteiros
	int *num1 = (int *) malloc(sizeof(int));
	int *num2 = (int *) malloc(sizeof(int));
	
	// Verificar se a alocacao foi bem sucedida
	if (!num1 || !num2){
		printf("Erro na alocacao!\n");
		free(num1);
		free(num2);
		return 1;
	}
	
	// Pedir entrada do usuário
	printf("Digite o primeiro numero: ");
	scanf("%d", num1);
	
	printf("Digite o segundo numero: ");
	scanf("%d", num2);
	
	// Chamar funcao e obter resultado
	int maior = encontrar_maior(num1, num2);
	
	// Imprimir resultado
	printf("Saida: %d\n", maior);
	
	// Liberar memoria alocada
	free(num1);
	free(num2);
	
	return 0;
}
