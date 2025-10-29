#include <stdio.h>

// Desafio Super Trunfo 

int main() {
    // Declaração das variáveis
    char estado1, estado2;
    char codigo1[4], codigo2[4];
    char nomeCidade1[50], nomeCidade2[50];
    unsigned long int populacao1, populacao2;
    float area1, area2, pib1, pib2;
    int pontosTuristicos1, pontosTuristicos2;

    // Variáveis calculadas
    float densidade1, densidade2;
    float pibPerCapita1, pibPerCapita2;

    // Entrada de dados da Carta 1
    printf("=== Cadastro da Carta 1 ===\n");
    printf("Estado (letra): ");
    scanf(" %c", &estado1);
    printf("Código: ");
    scanf("%s", codigo1);
    printf("Nome da cidade: ");
    scanf(" %[^\n]", nomeCidade1);
    printf("População: ");
    scanf("%lu", &populacao1);
    printf("Área (km²): ");
    scanf("%f", &area1);
    printf("PIB (em bilhões): ");
    scanf("%f", &pib1);
    printf("Número de pontos turísticos: ");
    scanf("%d", &pontosTuristicos1);

    // Entrada de dados da Carta 2
    printf("\n=== Cadastro da Carta 2 ===\n");
    printf("Estado (letra): ");
    scanf(" %c", &estado2);
    printf("Código: ");
    scanf("%s", codigo2);
    printf("Nome da cidade: ");
    scanf(" %[^\n]", nomeCidade2);
    printf("População: ");
    scanf("%lu", &populacao2);
    printf("Área (km²): ");
    scanf("%f", &area2);
    printf("PIB (em bilhões): ");
    scanf("%f", &pib2);
    printf("Número de pontos turísticos: ");
    scanf("%d", &pontosTuristicos2);

    // Cálculos
    densidade1 = populacao1 / area1;
    densidade2 = populacao2 / area2;

    pibPerCapita1 = (pib1 * 1000000000) / populacao1; // PIB vem em bilhões
    pibPerCapita2 = (pib2 * 1000000000) / populacao2;

    // Comparação inicial de densidade (opcional)
    printf("\n=== Comparação de Cartas (Atributo: Densidade Populacional) ===\n");
    printf("Carta 1 - %s (%c): %.2f hab/km²\n", nomeCidade1, estado1, densidade1);
    printf("Carta 2 - %s (%c): %.2f hab/km²\n", nomeCidade2, estado2, densidade2);

    if (densidade1 < densidade2) printf("Resultado: Carta 1 (%s) venceu!\n", nomeCidade1);
    else if (densidade2 < densidade1) printf("Resultado: Carta 2 (%s) venceu!\n", nomeCidade2);
    else printf("Resultado: Empate!\n");

    // Mostra os cálculos complementares (opcional)
    printf("\n--- Dados Complementares ---\n");
    printf("%s - População: %lu | PIB per capita: R$ %.2f\n", nomeCidade1, populacao1, pibPerCapita1);
    printf("%s - População: %lu | PIB per capita: R$ %.2f\n", nomeCidade2, populacao2, pibPerCapita2);

    //  NÍVEL MESTRE - Comparação de dois atributos 
    int atributo1, atributo2;
    float valor1_carta1, valor1_carta2;
    float valor2_carta1, valor2_carta2;

    // Menu para escolher primeiro atributo
    printf("\n=== ESCOLHA DO PRIMEIRO ATRIBUTO ===\n");
    printf("1 - População\n2 - Área\n3 - PIB\n4 - Pontos Turísticos\n5 - Densidade Demográfica\n");
    printf("Escolha: ");
    scanf("%d", &atributo1);

    // Menu para escolher segundo atributo
    printf("\n=== ESCOLHA DO SEGUNDO ATRIBUTO ===\n");
    printf("Escolha outro atributo (diferente do primeiro):\n");
    for(int i = 1; i <= 5; i++) {
        if(i != atributo1) {
            switch(i) {
                case 1: printf("1 - População\n"); break;
                case 2: printf("2 - Área\n"); break;
                case 3: printf("3 - PIB\n"); break;
                case 4: printf("4 - Pontos Turísticos\n"); break;
                case 5: printf("5 - Densidade Demográfica\n"); break;
            }
        }
    }
    printf("Escolha: ");
    scanf("%d", &atributo2);

    if(atributo1 == atributo2){
        printf("\nErro: os dois atributos não podem ser iguais!\n");
        return 1;
    }

    // Determina valores do primeiro atributo
    switch(atributo1) {
        case 1: valor1_carta1 = populacao1; valor1_carta2 = populacao2; break;
        case 2: valor1_carta1 = area1; valor1_carta2 = area2; break;
        case 3: valor1_carta1 = pib1; valor1_carta2 = pib2; break;
        case 4: valor1_carta1 = pontosTuristicos1; valor1_carta2 = pontosTuristicos2; break;
        case 5: valor1_carta1 = densidade1; valor1_carta2 = densidade2; break;
    }

    // Determina valores do segundo atributo
    switch(atributo2) {
        case 1: valor2_carta1 = populacao1; valor2_carta2 = populacao2; break;
        case 2: valor2_carta1 = area1; valor2_carta2 = area2; break;
        case 3: valor2_carta1 = pib1; valor2_carta2 = pib2; break;
        case 4: valor2_carta1 = pontosTuristicos1; valor2_carta2 = pontosTuristicos2; break;
        case 5: valor2_carta1 = densidade1; valor2_carta2 = densidade2; break;
    }

    // Comparação dos atributos
    float pontosCarta1 = 0, pontosCarta2 = 0;

    if(atributo1 == 5){ // densidade: menor vence
        if(valor1_carta1 < valor1_carta2) pontosCarta1++;
        else if(valor1_carta2 < valor1_carta1) pontosCarta2++;
    } else { // outros: maior vence
        if(valor1_carta1 > valor1_carta2) pontosCarta1++;
        else if(valor1_carta2 > valor1_carta1) pontosCarta2++;
    }

    if(atributo2 == 5){ // densidade: menor vence
        if(valor2_carta1 < valor2_carta2) pontosCarta1++;
        else if(valor2_carta2 < valor2_carta1) pontosCarta2++;
    } else { // outros: maior vence
        if(valor2_carta1 > valor2_carta2) pontosCarta1++;
        else if(valor2_carta2 > valor2_carta1) pontosCarta2++;
    }

    // Soma total dos atributos
    float soma1 = valor1_carta1 + valor2_carta1;
    float soma2 = valor1_carta2 + valor2_carta2;

    // Exibe resultados finais
    printf("\n=== RESULTADO FINAL ===\n");
    printf("Carta 1: %s\nCarta 2: %s\n\n", nomeCidade1, nomeCidade2);
    printf("Atributo 1 (%d): %.2f vs %.2f\n", atributo1, valor1_carta1, valor1_carta2);
    printf("Atributo 2 (%d): %.2f vs %.2f\n", atributo2, valor2_carta1, valor2_carta2);
    printf("\nSoma dos atributos:\n%s: %.2f\n%s: %.2f\n", nomeCidade1, soma1, nomeCidade2, soma2);

    if(soma1 > soma2) printf("\n🏆 Vencedora: %s\n", nomeCidade1);
    else if(soma2 > soma1) printf("\n🏆 Vencedora: %s\n", nomeCidade2);
    else printf("\n⚖️ Resultado: Empate!\n");

    return 0;
}
