#include <stdio.h>

int main() {
    // --- VARIÁVEIS DA CARTA 1 ---
    char estado1;
    char codigo1[4];
    char nomeCidade1[50];
    int populacao1;
    float area1;
    float pib1;
    int pontosTuristicos1;
    float densidadePopulacional1;
    float pibPerCapita1;

    // --- VARIÁVEIS DA CARTA 2 ---
    char estado2;
    char codigo2[4];
    char nomeCidade2[50];
    int populacao2;
    float area2;
    float pib2;
    int pontosTuristicos2;
    float densidadePopulacional2;
    float pibPerCapita2;

    // === CADASTRO DA CARTA 1 ===
    printf("=== CADASTRO DA CARTA 1 ===\n");
    printf("Digite a letra do Estado (A-H): ");
    scanf(" %c", &estado1);
    
    printf("Digite o codigo da carta (Ex: A01): ");
    scanf("%s", codigo1);
    
    printf("Digite o nome da Cidade: ");
    scanf(" %[^\n]", nomeCidade1); // Lendo com espaço caso a cidade tenha nome composto
    
    printf("Digite a populacao: ");
    scanf("%d", &populacao1);
    
    printf("Digite a area em km²: ");
    scanf("%f", &area1);
    
    printf("Digite o PIB (em bilhoes): ");
    scanf("%f", &pib1);
    
    printf("Digite o numero de pontos turisticos: ");
    scanf("%d", &pontosTuristicos1);
    printf("\n");

    // === CADASTRO DA CARTA 2 ===
    printf("=== CADASTRO DA CARTA 2 ===\n");
    printf("Digite a letra do Estado (A-H): ");
    scanf(" %c", &estado2);
    
    printf("Digite o codigo da carta (Ex: B02): ");
    scanf("%s", codigo2);
    
    printf("Digite o nome da Cidade: ");
    scanf(" %[^\n]", nomeCidade2);
    
    printf("Digite a populacao: ");
    scanf("%d", &populacao2);
    
    printf("Digite a area em km²: ");
    scanf("%f", &area2);
    
    printf("Digite o PIB (em bilhoes): ");
    scanf("%f", &pib2);
    
    printf("Digite o numero de pontos turisticos: ");
    scanf("%d", &pontosTuristicos2);
    printf("\n");

    // === CÁLCULOS MATEMÁTICOS ===
    // Densidade Populacional = População / Área
    densidadePopulacional1 = (float)populacao1 / area1;
    densidadePopulacional2 = (float)populacao2 / area2;

    // PIB per Capita = PIB / População
    // Nota: Como o PIB é inserido em bilhões (ex: 699.28), multiplicamos por 1.000.000.000 para dar o valor real por pessoa
    pibPerCapita1 = (pib1 * 1000000000.0) / (float)populacao1;
    pibPerCapita2 = (pib2 * 1000000000.0) / (float)populacao2;

    // === EXIBIÇÃO DOS DADOS ===
    printf("========================================\n");
    printf("Carta 1:\n");
    printf("Estado: %c\n", estado1);
    printf("Codigo: %s\n", codigo1);
    printf("Nome da Cidade: %s\n", nomeCidade1);
    printf("Populacao: %d\n", populacao1);
    printf("Area: %.2f km²\n", area1);
    printf("PIB: %.2f bilhoes de reais\n", pib1);
    printf("Numero de Pontos Turisticos: %d\n", pontosTuristicos1);
    printf("Densidade Populacional: %.2f hab/km²\n", densidadePopulacional1);
    printf("PIB per Capita: %.2f reais\n", pibPerCapita1);
    printf("========================================\n\n");

    printf("========================================\n");
    printf("Carta 2:\n");
    printf("Estado: %c\n", estado2);
    printf("Codigo: %s\n", codigo2);
    printf("Nome da Cidade: %s\n", nomeCidade2);
    printf("Populacao: %d\n", populacao2);
    printf("Area: %.2f km²\n", area2);
    printf("PIB: %.2f bilhoes de reais\n", pib2);
    printf("Numero de Pontos Turisticos: %d\n", pontosTuristicos2);
    printf("Densidade Populacional: %.2f hab/km²\n", densidadePopulacional2);
    printf("PIB per Capita: %.2f reais\n", pibPerCapita2);
    printf("========================================\n");

    return 0;
}