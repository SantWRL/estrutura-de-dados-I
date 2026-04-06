#include <stdlib.h>
#include <stdio.h>

/*
Questão 2:
- Faça a mesma coisa que a questão anterior, só que deverá alocar um vetor
- Peça no início o tamanho do vetor que deseja alocar
- Logo após o tipo
- Preencha o vetor e imprima

Exemplo:
Entrada: Tamanho: 4 
Float 
Escreveu: 2.5 , 2, 4, 5.5 
Saída: 2.5, 2, 4, 5.5 
Entrada: Tamanho: 50 
Char 
Escreveu: Abóbora 
Saída: Abóbora 
*/

// Funcao para alocar e utilizar vetor de int
void alocar_vetor_int(int tamanho){
	int *vet = (int *) malloc(tamanho * sizeof(int));
	
	if (!vet){
		printf("Erro na alocacao!\n");
		return;
	}
	
	printf("Digite %d inteiros (separados por espaco):\n", tamanho);
	for (int i = 0; i < tamanho; i++){
		printf("Posicao [%d]: ", i);
		scanf("%d", &vet[i]);
	}
	
	printf("\nSaida: ");
	for (int i = 0; i < tamanho; i++){
		printf("%d", vet[i]);
		if (i < tamanho - 1) printf(", ");
	}
	printf("\n");
	
	free(vet);
}

// Funcao para alocar e utilizar vetor de char (string)
void alocar_vetor_char(int tamanho){
	char *vet = (char *) malloc(tamanho * sizeof(char));
	
	if (!vet){
		printf("Erro na alocacao!\n");
		return;
	}
	
	getchar(); // Limpar buffer
	
	printf("Digite uma palavra (max %d caracteres): ", tamanho - 1);
	fgets(vet, tamanho, stdin);
	
	printf("Saida: %s", vet);
	
	free(vet);
}

// Funcao para alocar e utilizar vetor de float
void alocar_vetor_float(int tamanho){
	float *vet = (float *) malloc(tamanho * sizeof(float));
	
	if (!vet){
		printf("Erro na alocacao!\n");
		return;
	}
	
	printf("Digite %d floats (separados por espaco):\n", tamanho);
	for (int i = 0; i < tamanho; i++){
		printf("Posicao [%d]: ", i);
		scanf("%f", &vet[i]);
	}
	
	printf("\nSaida: ");
	for (int i = 0; i < tamanho; i++){
		printf("%.1f", vet[i]);
		if (i < tamanho - 1) printf(", ");
	}
	printf("\n");
	
	free(vet);
}

int main(){
	int tamanho, opcao;
	
	printf("Digite o tamanho do vetor: ");
	scanf("%d", &tamanho);
	
	if (tamanho <= 0){
		printf("Tamanho invalido!\n");
		return 1;
	}
	
	printf("\nSelecione o tipo de variavel para o vetor:\n");
	printf("1 - int\n");
	printf("2 - char (string)\n");
	printf("3 - float\n");
	printf("Opcao: ");
	
	scanf("%d", &opcao);
	
	switch(opcao){
		case 1:
			alocar_vetor_int(tamanho);
			break;
		case 2:
			alocar_vetor_char(tamanho);
			break;
		case 3:
			alocar_vetor_float(tamanho);
			break;
		default:
			printf("Opcao invalida!\n");
	}
	
	return 0;
}
