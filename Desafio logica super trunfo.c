#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Estrutura da carta
typedef struct {
    char nome[30];
    int forca;
    int velocidade;
    int inteligencia;
} Carta;

// Função para mostrar a carta
void mostrarCarta(Carta c) {
    printf("\n=== Carta: %s ===\n", c.nome);
    printf("1. Forca: %d\n", c.forca);
    printf("2. Velocidade: %d\n", c.velocidade);
    printf("3. Inteligencia: %d\n", c.inteligencia);
}

int main() {
    srand(time(NULL));

    // Baralho simplificado
    Carta baralho[4] = {
        {"Dragao", 90, 70, 60},
        {"Fenix", 80, 95, 85},
        {"Mago", 50, 60, 100},
        {"Guerreiro", 85, 80, 65}
    };

    // Sorteio das cartas
    int indiceJogador = rand() % 4;
    int indicePC = rand() % 4;

    Carta jogador = baralho[indiceJogador];
    Carta pc = baralho[indicePC];

    printf("Sua carta:");
    mostrarCarta(jogador);

    // Escolha do atributo
    int escolha;
    printf("\nEscolha um atributo para competir (1-Forca, 2-Velocidade, 3-Inteligencia): ");
    scanf("%d", &escolha);

    // Mostrar carta do PC
    printf("\nCarta do PC:");
    mostrarCarta(pc);

    // Comparação
    int valorJogador, valorPC;
    if (escolha == 1) {
        valorJogador = jogador.forca;
        valorPC = pc.forca;
    } else if (escolha == 2) {
        valorJogador = jogador.velocidade;
        valorPC = pc.velocidade;
    } else {
        valorJogador = jogador.inteligencia;
        valorPC = pc.inteligencia;
    }

    // Resultado
    printf("\nResultado: ");
    if (valorJogador > valorPC) {
        printf("Voce venceu!\n");
    } else if (valorJogador < valorPC) {
        printf("Computador venceu!\n");
    } else {
        printf("Empate!\n");
    }

    return 0; 
    }
