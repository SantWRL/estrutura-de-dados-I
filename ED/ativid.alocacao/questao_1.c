#include <stdlib.h>
#include <stdio.h>

/*
Questão 1:
- Faça um programa que solicite ao usuário selecionar algum tipo de variável (int, char e float apenas)
- Aloque o tipo que o usuário selecionou
- Peça para que ele digite algo do tipo selecionado
- Imprima o que foi escrito

Exemplo:
Entrada: Float, escreveu: 2.5 
Saída: 2.5 
Entrada: char, escreveu: A 
Saída: A 
*/

// Funcao para alocar e utilizar variável int
void alocar_int(){
	int *ptr = (int *) malloc(sizeof(int));
	
	if (!ptr){
		printf("Erro na alocacao!\n");
		return;
	}
	
	printf("Digite um inteiro: ");
	scanf("%d", ptr);
	
	printf("Saida: %d\n", *ptr);
	
	free(ptr);
}

// Funcao para alocar e utilizar variável char
void alocar_char(){
	char *ptr = (char *) malloc(sizeof(char));
	
	if (!ptr){
		printf("Erro na alocacao!\n");
		return;
	}
	
	getchar(); // Limpar buffer
	
	printf("Digite um caractere: ");
	scanf("%c", ptr);
	
	printf("Saida: %c\n", *ptr);
	
	free(ptr);
}

// Funcao para alocar e utilizar variável float
void alocar_float(){
	float *ptr = (float *) malloc(sizeof(float));
	
	if (!ptr){
		printf("Erro na alocacao!\n");
		return;
	}
	
	printf("Digite um float: ");
	scanf("%f", ptr);
	
	printf("Saida: %.1f\n", *ptr);
	
	free(ptr);
}

int main(){
	int opcao;
	
	printf("Selecione o tipo de variavel que deseja alocar:\n");
	printf("1 - int\n");
	printf("2 - char\n");
	printf("3 - float\n");
	printf("Opcao: ");
	
	scanf("%d", &opcao);
	
	switch(opcao){
		case 1:
			alocar_int();
			break;
		case 2:
			alocar_char();
			break;
		case 3:
			alocar_float();
			break;
		default:
			printf("Opcao invalida!\n");
	}
	
	return 0;
}
