#include <stdio.h>

int main() {
    int intensidade;
    int pessoas;

    printf("Escolha a intensidade do café (1 = fraco, 2 = forte): ");
    scanf("%d", &intensidade);

    // Condicional
    if (intensidade == 2) {
        printf("Preparando café forte...\n");
    } else {
        printf("Preparando café fraco...\n");
    }

    printf("Quantas pessoas vão tomar café? ");
    scanf("%d", &pessoas);

    // Repetição
    for (int i = 1; i <= pessoas; i++) {
        printf("Servindo xícara %d...\n", i);
    }

    printf("Café pronto!\n");
    return 0;
}
