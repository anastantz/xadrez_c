#include <stdio.h>

/*
 * Projeto: Desafio de Xadrez - MateCheck
 * Nivel: Novato - Movimentacao das pecas
 *
 * Pecas simuladas e estruturas de repeticao utilizadas:
 * - Bispo:  for      (5 casas na diagonal superior direita)
 * - Torre:  while    (5 casas para a direita)
 * - Rainha: do-while (8 casas para a esquerda)
 */

int main() {

    /*
     * CONSTANTES DE MOVIMENTO
     * Valores fixos definidos conforme enunciado.
     */

    const int CASAS_BISPO  = 5;   /* Bispo:  5 casas na diagonal superior direita */
    const int CASAS_TORRE  = 5;   /* Torre:  5 casas para a direita               */
    const int CASAS_RAINHA = 8;   /* Rainha: 8 casas para a esquerda              */

    int passo; /* Contador reutilizado em cada bloco de movimento */

    /*
     * BISPO - diagonal superior direita (5 casas)
     *
     * Estrutura: FOR
     * Justificativa: numero de casas conhecido antes de comecar.
     *
     * O Bispo se move na diagonal, combinando duas direcoes
     * basicas por casa: Cima + Direita.
     */

    printf("===== BISPO =====\n");
    printf("Movimento: %d casas na diagonal (Cima + Direita)\n\n", CASAS_BISPO);

    for (passo = 1; passo <= CASAS_BISPO; passo++) {
        printf("Cima\n");
        printf("Direita\n");
    }

    /*
     * TORRE - horizontal para a direita (5 casas)
     *
     * Estrutura: WHILE
     * Justificativa: condicao verificada antes de cada passo,
     * demonstrando que o movimento so ocorre enquanto houver
     * casas disponiveis.
     */

    printf("\n===== TORRE =====\n");
    printf("Movimento: %d casas para a Direita\n\n", CASAS_TORRE);

    passo = 1;

    while (passo <= CASAS_TORRE) {
        printf("Direita\n");
        passo++;
    }

    /*
     * RAINHA - horizontal para a esquerda (8 casas)
     *
     * Estrutura: DO-WHILE
     * Justificativa: a Rainha sempre executa ao menos um
     * movimento antes de qualquer verificacao de condicao,
     * comportamento natural do do-while.
     */

    printf("\n===== RAINHA =====\n");
    printf("Movimento: %d casas para a Esquerda\n\n", CASAS_RAINHA);

    passo = 1;

    do {
        printf("Esquerda\n");
        passo++;
    } while (passo <= CASAS_RAINHA);

    /*
     * ENCERRAMENTO
     */

    printf("\n=================================\n");
    printf("Simulacao concluida.\n");

    return 0;
}