#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_CARTAS 50

typedef struct {
    char nome[50];
    int populacao;       // em milhões
    int area;            // em mil km²
    int pib;             // PIB em bilhões USD
} CartaPais;

// Função para cadastrar uma carta
void cadastrarCarta(CartaPais *carta) {
    printf("\nNome do país: ");
    fgets(carta->nome, 50, stdin);
    carta->nome[strcspn(carta->nome, "\n")] = 0; // remover \n

    printf("População (milhões): ");
    scanf("%d", &carta->populacao);

    printf("Área (mil km²): ");
    scanf("%d", &carta->area);

    printf("PIB (bilhões USD): ");
    scanf("%d", &carta->pib);
    getchar(); // consumir \n restante
}

// Função para mostrar uma carta
void mostrarCarta(CartaPais carta) {
    printf("\n--- %s ---\n", carta.nome);
    printf("População: %d milhões\n", carta.populacao);
    printf("Área: %d mil km²\n", carta.area);
    printf("PIB: %d bilhões USD\n", carta.pib);
}

int main() {
    CartaPais baralho[MAX_CARTAS];
    int total = 0;
    int opcao;

    printf("=== Super Trunfo: Países - TechNova ===\n");

    do {
        printf("\nMenu:\n1. Cadastrar nova carta\n2. Listar cartas\n3. Sair\nEscolha: ");
        scanf("%d", &opcao);
        getchar(); // consumir \n

        if (opcao == 1) {
            if (total < MAX_CARTAS) {
                cadastrarCarta(&baralho[total]);
                total++;
                printf("\nCarta cadastrada com sucesso!\n");
            } else {
                printf("\nLimite de cartas atingido.\n");
            }
        } else if (opcao == 2) {
            if (total == 0) {
                printf("\nNenhuma carta cadastrada.\n");
            } else {
                for (int i = 0; i < total; i++) {
                    mostrarCarta(baralho[i]);
                }
            }
        } else if (opcao == 3) {
            printf("\nSaindo do programa...\n");
        } else {
            printf("\nOpção inválida!\n");
        }
    } while (opcao != 3);

    return 0;
}
