#include <stdlib.h>
#include <stdio.h>
#include <string.h>

/*
Questão 12:
- Faça um programa que permita fazer cadastros de alunos
- Campos: nome, matrícula e data de nascimento
- Faça uma estrutura (utilize struct)
- Peça para o usuário digitar quantos alunos serão cadastrados
- Logo após faça o cadastro
- Imprima no final
*/

// Estrutura para armazenar dados do aluno
typedef struct {
	char nome[100];
	int matricula;
	char data_nascimento[11]; // DD/MM/YYYY
} Aluno;

// Funcao para realizar cadastro de aluno
void cadastrar_aluno(Aluno *aluno, int numero){
	printf("\n--- Cadastro do aluno %d ---\n", numero + 1);
	
	printf("Digite o nome: ");
	fgets(aluno->nome, sizeof(aluno->nome), stdin);
	// Remover quebra de linha
	size_t len = strlen(aluno->nome);
	if (len > 0 && aluno->nome[len - 1] == '\n'){
		aluno->nome[len - 1] = '\0';
	}
	
	printf("Digite a matricula: ");
	scanf("%d", &aluno->matricula);
	getchar(); // Limpar buffer
	
	printf("Digite a data de nascimento (DD/MM/YYYY): ");
	fgets(aluno->data_nascimento, sizeof(aluno->data_nascimento), stdin);
	// Remover quebra de linha
	len = strlen(aluno->data_nascimento);
	if (len > 0 && aluno->data_nascimento[len - 1] == '\n'){
		aluno->data_nascimento[len - 1] = '\0';
	}
}

// Funcao para mostrar dados do aluno
void mostrar_aluno(Aluno *aluno, int numero){
	printf("\n--- Aluno %d ---\n", numero + 1);
	printf("Nome: %s\n", aluno->nome);
	printf("Matricula: %d\n", aluno->matricula);
	printf("Data de nascimento: %s\n", aluno->data_nascimento);
}

// Funcao para mostrar todos os alunos
void mostrar_todos_alunos(Aluno *alunos, int quantidade){
	printf("\n========== RELATORIO FINAL ==========\n");
	for (int i = 0; i < quantidade; i++){
		mostrar_aluno(&alunos[i], i);
	}
	printf("====================================\n");
}

int main(){
	int quantidade_alunos;
	
	// Pedir quantidade de alunos
	printf("Quantos alunos deseja cadastrar? ");
	scanf("%d", &quantidade_alunos);
	
	// Verificar se quantidade eh valida
	if (quantidade_alunos <= 0){
		printf("Quantidade invalida!\n");
		return 1;
	}
	
	// Limpar buffer
	getchar();
	
	// Alocar memoria para os alunos
	Aluno *alunos = (Aluno *) malloc(quantidade_alunos * sizeof(Aluno));
	
	// Verificar se alocacao foi bem sucedida
	if (!alunos){
		printf("Erro na alocacao!\n");
		return 1;
	}
	
	// Cadastrar alunos
	for (int i = 0; i < quantidade_alunos; i++){
		cadastrar_aluno(&alunos[i], i);
	}
	
	// Mostrar todos os alunos
	mostrar_todos_alunos(alunos, quantidade_alunos);
	
	// Liberar memoria alocada
	free(alunos);
	
	return 0;
}
