#include <stdio.h>
#include <string.h>

int main() {
    // Estrutura para armazenar os países
    struct Carta {
        char nome[30];
        int populacao;
        float area;
        float pib;
        float densidade; // exceção: menor vence
    };

    struct Carta carta1, carta2;
    int escolha1, escolha2;

    printf("=== SUPER TRUNFO - Comparação de Países ===\n");

    // Cadastro da primeira carta
    printf("\n--- Cadastro da Carta 1 ---\n");
    printf("Nome do país: ");
    scanf(" %[^\n]", carta1.nome);
    printf("População: ");
    scanf("%d", &carta1.populacao);
    printf("Área (km²): ");
    scanf("%f", &carta1.area);
    printf("PIB (em dólares): ");
    scanf("%f", &carta1.pib);
    printf("Densidade demográfica (hab/km²): ");
    scanf("%f", &carta1.densidade);

    // Cadastro da segunda carta
    printf("\n--- Cadastro da Carta 2 ---\n");
    printf("Nome do país: ");
    scanf(" %[^\n]", carta2.nome);
    printf("População: ");
    scanf("%d", &carta2.populacao);
    printf("Área (km²): ");
    scanf("%f", &carta2.area);
    printf("PIB (em dólares): ");
    scanf("%f", &carta2.pib);
    printf("Densidade demográfica (hab/km²): ");
    scanf("%f", &carta2.densidade);

    // Escolha do primeiro atributo
    printf("\nEscolha o primeiro atributo:\n");
    printf("1 - População\n");
    printf("2 - Área\n");
    printf("3 - PIB\n");
    printf("4 - Densidade Demográfica\n");
    printf(">> ");
    scanf("%d", &escolha1);

    // Escolha do segundo atributo (não pode repetir o primeiro)
    printf("\nEscolha o segundo atributo (diferente do primeiro):\n");
    if (escolha1 != 1) printf("1 - População\n");
    if (escolha1 != 2) printf("2 - Área\n");
    if (escolha1 != 3) printf("3 - PIB\n");
    if (escolha1 != 4) printf("4 - Densidade Demográfica\n");
    printf(">> ");
    scanf("%d", &escolha2);

    if (escolha1 == escolha2) {
        printf("\nErro: você escolheu o mesmo atributo duas vezes!\n");
        return 1;
    }

    // Valores dos atributos escolhidos
    float valor1c1, valor1c2, valor2c1, valor2c2;
    int vencedor1, vencedor2;

    // Atributo 1
    switch (escolha1) {
        case 1: valor1c1 = carta1.populacao; 
                valor1c2 = carta2.populacao; 
                break;
        case 2: valor1c1 = carta1.area;       
                valor1c2 = carta2.area;       
                break;
        case 3: valor1c1 = carta1.pib;        
                valor1c2 = carta2.pib;        
                break;
        case 4: valor1c1 = carta1.densidade;  
                valor1c2 = carta2.densidade;  
                break;
        default: printf("Opção inválida!\n"); 
        return 1;
    }

    // Comparação atributo 1 (densidade é exceção: menor vence)
    if (escolha1 == 4)
        vencedor1 = (valor1c1 < valor1c2) ? 1 : (valor1c1 > valor1c2 ? 2 : 0);
    else
        vencedor1 = (valor1c1 > valor1c2) ? 1 : (valor1c1 < valor1c2 ? 2 : 0);

    // Atributo 2
    switch (escolha2) {
        case 1: valor2c1 = carta1.populacao; 
                valor2c2 = carta2.populacao; 
                break;
        case 2: valor2c1 = carta1.area;       
                valor2c2 = carta2.area;       
                break;
        case 3: valor2c1 = carta1.pib;        
                valor2c2 = carta2.pib;        
                break;
        case 4: valor2c1 = carta1.densidade;  
                valor2c2 = carta2.densidade;  
                break;
        default: printf("Opção inválida!\n"); 
        return 1;
    }

    // Comparação atributo 2
    if (escolha2 == 4)
        vencedor2 = (valor2c1 < valor2c2) ? 1 : (valor2c1 > valor2c2 ? 2 : 0);
    else
        vencedor2 = (valor2c1 > valor2c2) ? 1 : (valor2c1 < valor2c2 ? 2 : 0);

    // Decisão final: quem ganhou mais atributos
    int vencedorFinal;
    if (vencedor1 == vencedor2 && vencedor1 != 0) {
        vencedorFinal = vencedor1; // mesmo ganhador nos dois atributos
    } else if ((vencedor1 == 1 && vencedor2 == 2) || (vencedor1 == 2 && vencedor2 == 1) || (vencedor1 == 0 && vencedor2 != 0) || (vencedor2 == 0 && vencedor1 != 0)) {
        vencedorFinal = 0; // cada um ganhou um, ou deu empate em um dos atributos
    } else {
        vencedorFinal = (vencedor1 != 0) ? vencedor1 : vencedor2; // só um venceu
    }

    // Exibição clara do resultado
    printf("\n=== RESULTADO ===\n");
    printf("%s x %s\n", carta1.nome, carta2.nome);

    printf("\nAtributo 1 escolhido: %d\n", escolha1);
    printf("%s: %.2f | %s: %.2f\n", carta1.nome, valor1c1, carta2.nome, valor1c2);

    printf("\nAtributo 2 escolhido: %d\n", escolha2);
    printf("%s: %.2f | %s: %.2f\n", carta1.nome, valor2c1, carta2.nome, valor2c2);

    if (vencedorFinal == 0)
        printf("\n>>> Empate!\n");
    else
        printf("\n>>> Vencedor: %s\n", vencedorFinal == 1 ? carta1.nome : carta2.nome);

    return 0;
}
