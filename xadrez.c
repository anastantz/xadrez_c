#include <stdio.h>

/*
 * Projeto: Desafio de Xadrez - MateCheck
 * Nivel: Aventureiro - Adiciona movimentacao do Cavalo em L
 *
 * Pecas e estruturas de repeticao:
 * - Bispo:  for      (5 casas na diagonal superior direita)
 * - Torre:  while    (5 casas para a direita)
 * - Rainha: do-while (8 casas para a esquerda)
 * - Cavalo: for aninhado + while aninhado (movimento em L: baixo e esquerda)
 *
 * O movimento em L do cavalo e: 2 casas em uma direcao + 1 casa perpendicular.
 * Aqui: 2 casas para baixo (loop externo for) + 1 casa para esquerda (loop interno while).
 */

int main() {

    /*
     * CONSTANTES DE MOVIMENTO
     */

    const int CASAS_BISPO          = 5; /* Bispo:  5 casas na diagonal superior direita */
    const int CASAS_TORRE          = 5; /* Torre:  5 casas para a direita               */
    const int CASAS_RAINHA         = 8; /* Rainha: 8 casas para a esquerda              */
    const int CASAS_CAVALO_VERTICAL = 2; /* Cavalo: 2 casas para baixo (parte longa do L) */
    const int CASAS_CAVALO_LATERAL  = 1; /* Cavalo: 1 casa para esquerda (parte curta do L) */

    int passo;        /* Contador principal, reutilizado por cada peca  */
    int passoInterno; /* Contador do loop aninhado interno do cavalo     */

    /*
     * BISPO - diagonal superior direita (5 casas)
     *
     * Estrutura: FOR
     * Cada iteracao representa uma casa diagonal,
     * impressa como combinacao de Cima + Direita.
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
     * Condicao verificada antes de cada passo.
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
     * Executa ao menos uma vez antes de verificar a condicao.
     */

    printf("\n===== RAINHA =====\n");
    printf("Movimento: %d casas para a Esquerda\n\n", CASAS_RAINHA);

    passo = 1;

    do {
        printf("Esquerda\n");
        passo++;
    } while (passo <= CASAS_RAINHA);

    /*
     * CAVALO - movimento em L (2 casas para baixo + 1 para esquerda)
     *
     * Estrutura: FOR aninhado com WHILE
     *
     * O movimento em L do cavalo tem duas partes:
     * - Parte longa: 2 casas em uma direcao (vertical)
     * - Parte curta: 1 casa perpendicular (horizontal)
     *
     * Loop externo (for): controla as 2 casas para baixo.
     * Loop interno (while): controla a 1 casa para esquerda,
     * executado apenas apos completar toda a parte vertical.
     *
     * Essa estrutura reflete a natureza do L: primeiro o cavalo
     * percorre as casas verticais, depois desvia lateralmente.
     */

    printf("\n===== CAVALO =====\n");
    printf("Movimento em L: %d casas para Baixo + %d casa para Esquerda\n\n",
           CASAS_CAVALO_VERTICAL, CASAS_CAVALO_LATERAL);

    /* Loop externo: parte vertical do L (2 casas para baixo) */
    for (passo = 1; passo <= CASAS_CAVALO_VERTICAL; passo++) {
        printf("Baixo\n");

        /* Loop interno: parte horizontal do L (1 casa para esquerda)
         * Executado apenas na ultima iteracao do loop externo,
         * quando a parte vertical do L esta completa. */
        if (passo == CASAS_CAVALO_VERTICAL) {
            passoInterno = 1;
            while (passoInterno <= CASAS_CAVALO_LATERAL) {
                printf("Esquerda\n");
                passoInterno++;
            }
        }
    }

    /*
     * ENCERRAMENTO
     */

    printf("\n=================================\n");
    printf("Simulacao concluida.\n");

    return 0;
}