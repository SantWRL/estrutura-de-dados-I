#include <stdlib.h>
#include <stdio.h>
#include <time.h>

float *alocar_memoria(int x){
    float *vet = (float *) calloc(x, sizeof(float));
    if (!vet) {
        printf("Alocacao falhou! \n");
        exit(1);
    }
    return vet;
}

void mostrar_vetor(float *vet, int x){
    for (int i = 0; i < x; i++)
        printf("%.1f ", vet[i]);
    printf("\n");
}

void preencher_vetor(float *vet, int x){
    for (int i = 0; i < x; i++)
        vet[i] = rand() % 999;
}

void liberar_memoria(void *vet){
    free(vet);
    printf("\nMemoria desalocada com sucesso! ");
}


float *redimensionar_e_preencher(float *vet, int *tamanhoatual) {
    int novoTamanho = (*tamanhoatual) * 2;
    float *temp = (float *) realloc(vet, novoTamanho * sizeof(float));
    
    if (!temp) {
        printf("Erro na realocacao!\n");
        free(vet);
        exit(1);
    }
    
    vet= temp;
    printf( "Vetor redimensionado de %d para %d.\n", *tamanhoatual, novoTamanho);
   
    for (int i = *tamanhoatual; i < novoTamanho; i++) {
        printf("Informe o valor para a posicao [%d]: ", i);
        scanf("%f", &vet[i]);
    }
    
    *tamanhoatual = novoTamanho; 
    return vet;
}


void mostrar_novos_valores(float *vet, int antigoTamanho, int novoTamanho) {
    printf("Novos valores inseridos: ");
    for (int i = antigoTamanho; i < novoTamanho; i++) {
        printf("%.1f ", vet[i]);
    }
    printf("\n");
}


int contar_ocorrencias(float *vet, int tamanho, float y) {
    int cont = 0;
    for (int i = 0; i < tamanho; i++) {
        if (vet[i] == y) {
            cont++;
        }
    }
    return cont;
}

float calcular_media(float *vet, int tamanho) {
    if (tamanho == 0) return 0;
    float soma = 0;
    for (int i = 0; i < tamanho; i++) {
        soma += vet[i];
    }
    return soma / tamanho;
}

int main() {
    float *vet;
    int x;
    printf("Informe o tamanho inicial do vetor: ");
    scanf("%d", &x);
    vet = alocar_memoria(x);
    preencher_vetor(vet, x);
    printf("Vetor original:\n");
    mostrar_vetor(vet, x);

    int tamanhoOriginal = x;
    vet = redimensionar_e_preencher(vet, &x);
    
    printf("\nVetor completo:\n");
    mostrar_vetor(vet, x);
    
    printf("\n Verificacao de Novos Valores\n");
    mostrar_novos_valores(vet, tamanhoOriginal, x);

    float y;
    printf("\nInforme um valor Y para buscar ocorrencias: ");
    scanf("%f", &y);
    int ocorrencias = contar_ocorrencias(vet, x, y);
    printf("O valor %.1f ocorre %d vez(es).\n", y, ocorrencias);


    liberar_memoria(vet);
    return 0;
}