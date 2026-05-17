#include <stdio.h>

/*
 * Projeto: Desafio de Xadrez - MateCheck
 * Nivel: Mestre - Recursividade e loops complexos
 *
 * Torre:  funcao recursiva, 5 casas para a direita
 * Bispo:  funcao recursiva + loops aninhados, 5 casas diagonal superior direita
 * Rainha: funcao recursiva, 8 casas para a esquerda
 * Cavalo: loops aninhados complexos com continue e break, L para cima e direita
 */


    /*
 * FUNCAO RECURSIVA: moverTorre
 *
 * Parametro: casas - numero de casas restantes a percorrer
 *
 * Caso base: casas == 0, a funcao retorna sem imprimir.
 * Caso recursivo: imprime "Direita" e chama a si mesma
 * com casas - 1, reduzindo o problema a cada chamada.
 */
void moverTorre(int casas) {
    if (casas == 0) {
        return; /* Caso base: sem casas restantes, encerra a recursao */
    }
    printf("Direita\n");
    moverTorre(casas - 1); /* Chamada recursiva com uma casa a menos */
}


/*
 * FUNCAO RECURSIVA: moverBispo
 *
 * Parametro: casas - numero de casas diagonais restantes
 *
 * Caso base: casas == 0, retorna.
 * Caso recursivo: usa loops aninhados para imprimir o
 * movimento diagonal desta casa (loop externo = vertical,
 * loop interno = horizontal), depois chama a si mesma.
 *
 * O enunciado exige simultaneamente recursividade E loops
 * aninhados para o Bispo. A solucao combina os dois:
 * a recursao controla quantas casas diagonais restam,
 * e os loops aninhados representam as duas componentes
 * direcionais de cada casa diagonal percorrida.
 */
void moverBispo(int casas) {
    int vertical;   /* Contador do loop externo (componente Cima)   */
    int horizontal; /* Contador do loop interno (componente Direita) */

    if (casas == 0) {
        return; /* Caso base */
    }

    /* Loop externo: componente vertical da diagonal (1 passo para Cima) */
    for (vertical = 1; vertical <= 1; vertical++) {
        printf("Cima\n");

        /* Loop interno: componente horizontal da diagonal (1 passo para Direita)
         * Aninhado dentro do vertical para representar que ambas as direcoes
         * ocorrem como parte de um unico movimento diagonal. */
        for (horizontal = 1; horizontal <= 1; horizontal++) {
            printf("Direita\n");
        }
    }

    moverBispo(casas - 1); /* Chamada recursiva para a proxima casa diagonal */
}


/*
 * FUNCAO RECURSIVA: moverRainha
 *
 * Parametro: casas - numero de casas restantes a percorrer
 *
 * Caso base: casas == 0, retorna.
 * Caso recursivo: imprime "Esquerda" e chama a si mesma
 * com casas - 1.
 */
void moverRainha(int casas) {
    if (casas == 0) {
        return; /* Caso base */
    }
    printf("Esquerda\n");
    moverRainha(casas - 1); /* Chamada recursiva com uma casa a menos */
}


/*
 * FUNCAO PRINCIPAL
 */
int main() {

    /* Constantes de movimento conforme enunciado */
    const int CASAS_TORRE          = 5; /* Torre:  5 casas para a direita              */
    const int CASAS_BISPO          = 5; /* Bispo:  5 casas na diagonal superior direita */
    const int CASAS_RAINHA         = 8; /* Rainha: 8 casas para a esquerda             */
    const int CASAS_CAVALO_CIMA    = 2; /* Cavalo: 2 casas para cima (parte longa do L) */
    const int CASAS_CAVALO_DIREITA = 1; /* Cavalo: 1 casa para a direita (parte curta)  */

    /* Variaveis dos loops do cavalo */
    int vertical;   /* Controla as casas para cima no loop externo   */
    int horizontal; /* Controla a casa para direita no loop interno   */

    /* Torre */
    printf("===== TORRE =====\n");
    printf("Movimento: %d casas para a Direita\n\n", CASAS_TORRE);
    moverTorre(CASAS_TORRE);

    /* Bispo */
    printf("\n===== BISPO =====\n");
    printf("Movimento: %d casas na diagonal (Cima + Direita)\n\n", CASAS_BISPO);
    moverBispo(CASAS_BISPO);

    /* Rainha */
    printf("\n===== RAINHA =====\n");
    printf("Movimento: %d casas para a Esquerda\n\n", CASAS_RAINHA);
    moverRainha(CASAS_RAINHA);

    /*
     * CAVALO - movimento em L: 2 casas para cima + 1 para direita
     *
     * Loops aninhados com multiplas variaveis e condicoes.
     *
     * Loop externo (for): percorre as casas verticais (Cima).
     *   - A variavel vertical inicia em 1 e vai ate CASAS_CAVALO_CIMA.
     *   - continue e usado para pular o loop interno enquanto a
     *     parte vertical ainda nao foi concluida.
     *
     * Loop interno (for): percorre a casa horizontal (Direita).
     *   - So e alcancado quando vertical == CASAS_CAVALO_CIMA,
     *     ou seja, apos a parte longa do L estar completa.
     *   - break encerra o loop interno apos o unico passo lateral,
     *     garantindo que apenas 1 casa para direita seja impressa.
     */

    printf("\n===== CAVALO =====\n");
    printf("Movimento em L: %d casas para Cima + %d casa para Direita\n\n",
           CASAS_CAVALO_CIMA, CASAS_CAVALO_DIREITA);

    for (vertical = 1; vertical <= CASAS_CAVALO_CIMA; vertical++) {
        printf("Cima\n");

        /* Enquanto a parte vertical nao estiver completa,
         * pula o bloco horizontal e continua subindo. */
        if (vertical < CASAS_CAVALO_CIMA) {
            continue;
        }

        /* Parte horizontal: executada somente quando vertical == CASAS_CAVALO_CIMA */
        for (horizontal = 1; horizontal <= CASAS_CAVALO_DIREITA; horizontal++) {
            printf("Direita\n");

            /* break explicito: encerra o loop apos o passo lateral,
             * mesmo que CASAS_CAVALO_DIREITA fosse maior que 1. */
            break;      }
    
    /* Encerramento */
    printf("\n=================================\n");
    printf("Simulacao concluida.\n");

    return 0;
}