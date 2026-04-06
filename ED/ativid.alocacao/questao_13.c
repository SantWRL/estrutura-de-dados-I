#include <stdlib.h>
#include <stdio.h>
#include <string.h>

/*
Questão 13:
- Seguindo o mesmo da questão anterior
- Faça uma função de busca e uma de edição
- A função de busca deverá receber o vetor principal que está armazenando os alunos
- E um nome para buscar
- Logo após deverá retornar o endereço do aluno com nome correspondente
- A função de editar deverá receber o endereço que a função de busca retorna
- E permitir que o usuário possa modificar os dados daquele aluno
- Em resumo, faça uma opção de buscar e editar aluno
*/

// Estrutura para armazenar dados do aluno
typedef struct {
	char nome[100];
	int matricula;
	char data_nascimento[11]; // DD/MM/YYYY
} Aluno;

// Funcao para cadastrar aluno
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

// Funcao para buscar aluno pelo nome
Aluno *buscar_aluno(Aluno *alunos, int quantidade, char *nome_busca){
	for (int i = 0; i < quantidade; i++){
		if (strcmp(alunos[i].nome, nome_busca) == 0){
			return &alunos[i]; // Retorna endereco do aluno encontrado
		}
	}
	return NULL; // Aluno nao encontrado
}

// Funcao para editar dados do aluno
void editar_aluno(Aluno *aluno){
	if (aluno == NULL){
		printf("Aluno nao encontrado!\n");
		return;
	}
	
	printf("\n--- Editando aluno: %s ---\n", aluno->nome);
	
	int opcao;
	int continuar = 1;
	
	while (continuar){
		printf("\nOpcoes de edicao:\n");
		printf("1 - Editar nome\n");
		printf("2 - Editar matricula\n");
		printf("3 - Editar data de nascimento\n");
		printf("4 - Sair\n");
		printf("Escolha: ");
		scanf("%d", &opcao);
		getchar(); // Limpar buffer
		
		switch(opcao){
			case 1:
				printf("Digite o novo nome: ");
				fgets(aluno->nome, sizeof(aluno->nome), stdin);
				size_t len = strlen(aluno->nome);
				if (len > 0 && aluno->nome[len - 1] == '\n'){
					aluno->nome[len - 1] = '\0';
				}
				printf("Nome atualizado!\n");
				break;
			
			case 2:
				printf("Digite a nova matricula: ");
				scanf("%d", &aluno->matricula);
				printf("Matricula atualizada!\n");
				break;
			
			case 3:
				printf("Digite a nova data de nascimento (DD/MM/YYYY): ");
				fgets(aluno->data_nascimento, sizeof(aluno->data_nascimento), stdin);
				len = strlen(aluno->data_nascimento);
				if (len > 0 && aluno->data_nascimento[len - 1] == '\n'){
					aluno->data_nascimento[len - 1] = '\0';
				}
				printf("Data atualizada!\n");
				break;
			
			case 4:
				continuar = 0;
				break;
			
			default:
				printf("Opcao invalida!\n");
		}
	}
}

// Funcao para mostrar dados do aluno
void mostrar_aluno(Aluno *aluno){
	if (aluno == NULL){
		printf("Aluno invalido!\n");
		return;
	}
	
	printf("\n--- Dados do Aluno ---\n");
	printf("Nome: %s\n", aluno->nome);
	printf("Matricula: %d\n", aluno->matricula);
	printf("Data de nascimento: %s\n", aluno->data_nascimento);
}

// Funcao para mostrar todos os alunos
void mostrar_todos_alunos(Aluno *alunos, int quantidade){
	printf("\n========== RELATORIO FINAL ==========\n");
	for (int i = 0; i < quantidade; i++){
		printf("\n--- Aluno %d ---\n", i + 1);
		printf("Nome: %s\n", alunos[i].nome);
		printf("Matricula: %d\n", alunos[i].matricula);
		printf("Data de nascimento: %s\n", alunos[i].data_nascimento);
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
	
	// Menu para busca e edicao
	int menu_continuar = 1;
	
	while (menu_continuar){
		printf("\n========== MENU ==========\n");
		printf("1 - Buscar e editar aluno\n");
		printf("2 - Mostrar todos os alunos\n");
		printf("3 - Sair\n");
		printf("Escolha: ");
		
		int opcao;
		scanf("%d", &opcao);
		getchar(); // Limpar buffer
		
		switch(opcao){
			case 1: {
				char nome_busca[100];
				printf("Digite o nome do aluno a buscar: ");
				fgets(nome_busca, sizeof(nome_busca), stdin);
				
				// Remover quebra de linha
				size_t len = strlen(nome_busca);
				if (len > 0 && nome_busca[len - 1] == '\n'){
					nome_busca[len - 1] = '\0';
				}
				
				// Buscar aluno
				Aluno *aluno_encontrado = buscar_aluno(alunos, quantidade_alunos, nome_busca);
				
				if (aluno_encontrado != NULL){
					mostrar_aluno(aluno_encontrado);
					editar_aluno(aluno_encontrado);
				}
				else {
					printf("Aluno nao encontrado!\n");
				}
				break;
			}
			
			case 2:
				mostrar_todos_alunos(alunos, quantidade_alunos);
				break;
			
			case 3:
				menu_continuar = 0;
				break;
			
			default:
				printf("Opcao invalida!\n");
		}
	}
	
	// Liberar memoria alocada
	free(alunos);
	
	return 0;
}
