#include <stdio.h>

int main(){
    char estado, estado2;
    char codigocarta[50], codigocarta2[50];
    char nomecidade[50], nomecidade2[50];
    int populacao, populacao2;
    float area, area2, pib, pib2;
    int p_turisticos, p_turisticos2;

    printf("carta 1\n"); //Aqui começa a carta 1


    printf("Digite o estado[Ex: A]: ");
    scanf(" %c", &estado);

    printf("Digite o código da carta (Ex A01): ");
    scanf("%s", codigocarta);

    printf("Digite o primeiro nome da cidade: ");
    scanf("%s", nomecidade);

    printf("Digite a população da cidade: ");
    scanf("%d", &populacao);

    printf("Digite a área da cidade: ");
    scanf("%f", &area);

    printf("Digite o PIB da cidade: ");
    scanf("%f", &pib);

    printf("Digite o número de pontos turisticos da cidade: ");
    scanf("%d", &p_turisticos);

    printf("                          \n");
    printf("Carta 2\n");//Aqui começa a carta 2


    printf("Digite o estado[Ex: B]: ");
    scanf(" %c", &estado2);

    printf("Digite o código da carta (Ex B02): ");
    scanf("%s", codigocarta2);

    printf("Digite o primeiro nome da cidade: ");
    scanf("%s", nomecidade2);

    printf("Digite a população da cidade: ");
    scanf("%d", &populacao2);

    printf("Digite a área da cidade: ");
    scanf("%f", &area2);

    printf("Digite o PIB da cidade: ");
    scanf("%f", &pib2);

    printf("Digite o número de pontos turisticos da cidade: ");
    scanf("%d", &p_turisticos2);
    //Exibindo as cartas:

    printf("                          \n");
    printf("Carta 1\n");
    printf("                          \n");

    printf("Estado: %c\n", estado); 
    printf("Código da carta: %s\n", codigocarta);
    printf("Nome da cidade: %s\n", nomecidade);
    printf("População: %d\n", populacao);
    printf("Área: %.2f km²\n", area);
    printf("PIB: R$ %.2f\n", pib);
    printf("Número de pontos turísticos: %d\n", p_turisticos);

    printf("                          \n");
    printf("Carta 2\n");
    printf("                          \n");

    printf("Estado: %c \n", estado2);
    printf("Código da carta: %s\n", codigocarta2);
    printf("Nome da cidade: %s\n", nomecidade2);
    printf("População: %d\n", populacao2);
    printf("Área: %.2f km²\n", area2);
    printf("PIB: R$ %.2f \n", pib2);
    printf("Número de pontos turísticos: %d\n", p_turisticos2);

    return 0;
    
}
